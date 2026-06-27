#include <fstream>
#include "RailwaySystem.h"

RailwaySystem::RailwaySystem()
{
    nextPassengerID = 1001;
    nextTicketID = 9001;

    loadPassengers();
    loadTickets();
}

void RailwaySystem::addStation(Station s)
{
    stations.push_back(s);
}

void RailwaySystem::addTrain(Train t)
{
    trains.push_back(t);
}

void RailwaySystem::addPassenger(string name, int age, string gender, string phone, string email)
{
    Passenger p(nextPassengerID, name, age, gender, phone, email);
    passengers.push_back(p);
    cout << "Passenger added with ID: " << nextPassengerID << endl;

    nextPassengerID++;
}

Passenger* RailwaySystem::findPassenger(int id)
{
    for (int i = 0; i < passengers.size(); i++)
    {
        if (passengers[i].getPassengerID() == id)
            return &passengers[i];
    }
    return nullptr;
}

Train* RailwaySystem::findTrain(int id)
{
    for (int i = 0; i < trains.size(); i++)
    {
        if (trains[i].getTrainID() == id)
            return &trains[i];
    }
    return nullptr;
}

int RailwaySystem::getStationIDByName(string name)
{
    for (int i = 0; i < stations.size(); i++)
    {
        if (stations[i].getStationName() == name)
        {
            return stations[i].getStationID();
        }
    }
    return -1;
}

void RailwaySystem::bookTicket(int passengerID, int trainID, int source, int destination)
{
    Passenger* p = findPassenger(passengerID);
    Train* t = findTrain(trainID);

    if (p == nullptr || t == nullptr)
    {
        cout << "Invalid Passenger or Train ID\n";
        return;
    }

    bool seatBooked = t->bookSeat();

    if (!seatBooked)
    {
        cout << "No seats available! Added to WAITING LIST.\n";

        Ticket ticket(nextTicketID, passengerID, trainID, source, destination, -1, false, false, 0);
        tickets.push_back(ticket);

        //add ticker to the trains waiting queue
        t->addToWaitingList(nextTicketID);

        nextTicketID++;
        return;
    }

    int seatNo = t->getTotalSeats() - t->getAvailableSeats();
    int fare = t->calculateFare(source, destination);

    Ticket ticket(nextTicketID, passengerID, trainID, source, destination, seatNo, true, false, fare);
    tickets.push_back(ticket);

    cout << "Ticket booked successfully! Ticket ID: " << nextTicketID << endl;

    nextTicketID++;
}

void RailwaySystem::cancelTicket(int ticketID)
{
    for (int i = 0; i < tickets.size(); i++)
    {
        if (tickets[i].getTicketID() == ticketID)
        {
            if (!tickets[i].isConfirmed())
            {
                cout << "Ticket already in WAITING/CANCELLED state.\n";
                return;
            }

            // find train
            Train* t = findTrain(tickets[i].getTrainID());

            if (t != nullptr)
            {   
                //1. free seat first
                t->cancelSeat();  // restore seat in train
                
                // 2. mark ticket as cancelled
                tickets[i].setConfirmed(false);
                tickets[i].setCancelled(true);
                
                cout << "Ticket " << ticketID << " cancelled successfully.\n";

                // 3. now handle waiting list promotion
                if (t->hasWaitingList())
                {
                    int waitingTicketID = t->getNextWaitingTicket();

                    for (int j = 0; j < tickets.size(); j++)
                    {
                        if (tickets[j].getTicketID() == waitingTicketID) {
                            t->bookSeat();

                            int seatNo = t->getTotalSeats() - t->getAvailableSeats();

                            tickets[j].setSeatNumber(seatNo);
                            tickets[j].setConfirmed(true);
                            tickets[j].setCancelled(false);

                            cout << "Waiting Ticket " << waitingTicketID << " is now CONFIRMED.\n";

                            break;
                        }

                    }
                }
            }

            return;
        }
    }

    cout << "Ticket ID not found.\n";
}

void RailwaySystem::showPassengers()
{
    for (auto &p : passengers)
        p.display();
}

void RailwaySystem::showStations()
{
    for (auto &s : stations)
        s.display();
}

void RailwaySystem::showTrains()
{
    for (auto &t : trains)
        t.display(stations);
}

void RailwaySystem::showTickets()
{
    for (auto &t : tickets)
        t.display();
}

void RailwaySystem::searchTrains(string sourceName, string destinationName)
{
    int src = getStationIDByName(sourceName);
    int dest = getStationIDByName(destinationName);

    if (src == -1 || dest == -1)
    {
        cout << "Invalid station name\n";
        return;
    }

    cout << "\n===== AVAILABLE TRAINS =====\n";

    bool found = false;

    for (int i = 0; i < trains.size(); i++)
    {
        vector<int> route = trains[i].getRoute();

        int srcIndex = -1, destIndex = -1;

        for (int j = 0; j < route.size(); j++)
        {
            if (route[j] == src) srcIndex = j;
            if (route[j] == dest) destIndex = j;
        }

        if (srcIndex != -1 && destIndex != -1 && srcIndex < destIndex && trains[i].getAvailableSeats() > 0)
        {
            found = true;

            cout << "\nTrain ID   : " << trains[i].getTrainID();
            cout << "\nTrain Name : " << trains[i].getTrainName();
            cout << "\nAvailable Seats : " << trains[i].getAvailableSeats();
            cout << "\nFare : " << trains[i].getBaseFare();
            cout << "\nRoute Valid: YES";
            cout << "\n-------------------------\n";
        }
    }

    if (!found)
    {
        cout << "No trains found for this route\n";
    }
}

void RailwaySystem::loadPassengers()
{
    ifstream file("passengers.txt");

    passengers.clear();

    int id, age;
    string name, gender, phone, email;

    while(file >> id >> name >> age >> gender >> phone >> email)
    {
        Passenger p(id, name, age, gender, phone, email);
        passengers.push_back(p);
    }

    file.close();
}

void RailwaySystem::savePassengers()
{
    ofstream file("passengers.txt");

    for(auto &p : passengers)
    {
        file << p.getPassengerID() << " "
             << p.getName() << " "
             << p.getAge() << " "
             << p.getGender() << " "
             << p.getPhoneNumber() << " "
             << p.getEmail() << "\n";
    }

    file.close();
}

void RailwaySystem::loadTickets()
{
    ifstream file("tickets.txt");

    tickets.clear();

    int tid, pid, trid, src, dest, seat;
    bool confirmed, cancelled;
    int fare;

    while(file >> tid >> pid >> trid >> src >> dest >> seat >> confirmed >> cancelled >> fare)
    {
        Ticket t(tid, pid, trid, src, dest, seat, confirmed, cancelled, fare);
        tickets.push_back(t);
    }

    file.close();
}

void RailwaySystem::saveTickets()
{
    ofstream file("tickets.txt");

    for(auto &t : tickets)
    {
        file << t.getTicketID() << " "
             << t.getPassengerID() << " "
             << t.getTrainID() << " "
             << t.getSourceStation() << " "
             << t.getDestinationStation() << " "
             << t.getSeatNumber() << " "
             << t.isConfirmed() << "\n";
    }

    file.close();
}