#ifndef PASSENGER_H
#define PASSENGER_H

#include <iostream>
#include <string>

using namespace std;

class Passenger
{
private:
    int passengerID;
    string name;
    int age;
    string gender;
    string phoneNumber;
    string email;

public:
    Passenger();

    Passenger(int passengerID, string name, int age, string gender, string phoneNumber, string email);

    int getPassengerID();

    string getName();

    int getAge();

    string getGender();

    string getPhoneNumber();

    string getEmail();

    void display();
};

#endif