#ifndef RAILWAYSYSTEM_H
#define RAILWAYSYSTEM_H

#include <iostream>
#include <vector>

#include "passenger.h"
#include "station.h"
#include "train.h"
#include "ticket.h"

using namespace std;

class RailwaySystem
{
private:
    vector<Passenger> passengers;
    vector<Station> stations;
    vector<Train> trains;
    vector<Ticket> tickets;

    int nextPassengerID;
    int nextTicketID;

public:
    RailwaySystem();

    // setup
    void addStation(Station s);
    void addTrain(Train t);

    // passenger
    void addPassenger(string name, int age, string gender, string phone, string email);

    // helper
    Passenger* findPassenger(int id);
    Train* findTrain(int id);
    int getStationIDByName(string name);

    // booking
    void bookTicket(int passengerID, int trainID, int source, int destination);

    void cancelTicket(int ticketID);

    // display
    void showPassengers();
    void showStations();
    void showTrains();
    void showTickets();
    void searchTrains(string sourceName, string destinationName);

    void savePassengers();
    void loadPassengers();

    void saveTickets();
    void loadTickets();

};

#endif