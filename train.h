#ifndef TRAIN_H
#define TRAIN_H

#include <iostream>
#include <vector>
#include <queue>
#include <string>
#include "station.h"

using namespace std;

class Train
{
private:
    int trainID;
    string trainName;

    vector<int> route;   // station IDs

    int totalSeats;
    int availableSeats;

    double baseFare;

    queue<int> waitingList;

public:
    Train();

    Train(int trainID, string trainName, vector<int> route, int totalSeats, double baseFare);

    int getTrainID();
    string getTrainName();

    vector<int> getRoute();

    int getTotalSeats();
    int getAvailableSeats();

    double getBaseFare();

    bool bookSeat();
    bool cancelSeat();

    void addToWaitingList(int tickaetID);
    bool hasWaitingList();
    int getNextWaitingTicket();

    void display(vector<Station> stations);

    int calculateFare(int source, int destination);
};

#endif