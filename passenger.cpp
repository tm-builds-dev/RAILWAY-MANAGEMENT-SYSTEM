#include "Passenger.h"

Passenger::Passenger()
{
    passengerID = 0;
    name = "";
    age = 0;
    gender = "";
    phoneNumber = "";
    email = "";
}

Passenger::Passenger(int passengerID, string name, int age, string gender, string phoneNumber, string email)
{
    this->passengerID = passengerID;
    this->name = name;
    this->age = age;
    this->gender = gender;
    this->phoneNumber = phoneNumber;
    this->email = email;
}

int Passenger::getPassengerID()
{
    return passengerID;
}

string Passenger::getName()
{
    return name;
}

int Passenger::getAge()
{
    return age;
}

string Passenger::getGender()
{
    return gender;
}

string Passenger::getPhoneNumber()
{
    return phoneNumber;
}

string Passenger::getEmail()
{
    return email;
}

void Passenger::display()
{
    cout << "Passenger ID : " << passengerID << endl;
    cout << "Name         : " << name << endl;
    cout << "Age          : " << age << endl;
    cout << "Gender       : " << gender << endl;
    cout << "Phone Number : " << phoneNumber << endl;
    cout << "Email        : " << email << endl;
}