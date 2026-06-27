#ifndef STATION_H
#define STATION_H

#include <iostream>
#include <string>

using namespace std;

class Station
{
private:
    int stationID;
    string stationName;
    string city;
    string state;
    int numberOfPlatforms;

public:
    Station();

    Station(int stationID,
            string stationName,
            string city,
            string state,
            int numberOfPlatforms);

    int getStationID();

    string getStationName();

    string getCity();

    string getState();

    int getNumberOfPlatforms();

    void display();
};

#endif