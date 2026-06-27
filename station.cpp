#include "Station.h"

Station::Station()
{
    stationID = 0;
    stationName = "";
    city = "";
    state = "";
    numberOfPlatforms = 0;
}

Station::Station(int stationID, string stationName, string city, string state, int numberOfPlatforms)
{
    this->stationID = stationID;
    this->stationName = stationName;
    this->city = city;
    this->state = state;
    this->numberOfPlatforms = numberOfPlatforms;
}

int Station::getStationID()
{
    return stationID;
}

string Station::getStationName()
{
    return stationName;
}

string Station::getCity()
{
    return city;
}

string Station::getState()
{
    return state;
}

int Station::getNumberOfPlatforms()
{
    return numberOfPlatforms;
}

void Station::display()
{
    cout << "Station ID        : " << stationID << endl;
    cout << "Station Name      : " << stationName << endl;
    cout << "City              : " << city << endl;
    cout << "State             : " << state << endl;
    cout << "No. of Platforms  : " << numberOfPlatforms << endl;
}