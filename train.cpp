#include "Train.h"

Train::Train()
{
    trainID = 0;
    trainName = "";
    totalSeats = 0;
    availableSeats = 0;
    baseFare = 0;
}

Train::Train(int trainID, string trainName, vector<int> route, int totalSeats, double baseFare)
{
    this->trainID = trainID;
    this->trainName = trainName;
    this->route = route;
    this->totalSeats = totalSeats;
    this->availableSeats = totalSeats;
    this->baseFare = baseFare;
}

int Train::getTrainID()
{
    return trainID;
}

string Train::getTrainName()
{
    return trainName;
}

vector<int> Train::getRoute()
{
    return route;
}

int Train::getTotalSeats()
{
    return totalSeats;
}

int Train::getAvailableSeats()
{
    return availableSeats;
}

double Train::getBaseFare()
{
    return baseFare;
}

bool Train::bookSeat()
{
    if (availableSeats > 0)
    {
        availableSeats--;
        return true;
    }
    return false;
}

bool Train::cancelSeat()
{
    if (availableSeats < totalSeats)
    {
        availableSeats++;
        return true;
    }
    return false;
}

void Train::addToWaitingList(int ticketID)
{
    waitingList.push(ticketID);
}

bool Train::hasWaitingList()
{
    return !waitingList.empty();
}

int Train::getNextWaitingTicket()
{
    int ticketID = waitingList.front();
    waitingList.pop();

    return ticketID;
}

void Train::display(vector<Station> stations)
{
    cout << "Train ID        : " << trainID << endl;
    cout << "Train Name      : " << trainName << endl;
    cout << "Total Seats     : " << totalSeats << endl;
    cout << "Available Seats : " << availableSeats << endl;
    cout << "Base Fare       : " << baseFare << endl;

    cout << "Route : ";

    for (int i = 0; i < route.size(); i++)
    {
        int stationID = route[i];

        string name = "Unknown";

        for (int j = 0; j < stations.size(); j++)
        {
            if (stations[j].getStationID() == stationID)
            {
                name = stations[j].getStationName();
                break;
            }
        }

        cout << name;

        if (i != route.size() - 1)
            cout << " -> ";
    }

    cout << endl;
}

int Train::calculateFare(int source, int destination)
{
    if (source >= destination)
        return 0;

    int distance = destination - source;  // station index gap
    return baseFare * distance;
}