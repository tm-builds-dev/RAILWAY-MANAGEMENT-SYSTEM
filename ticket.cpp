#include "ticket.h"

Ticket::Ticket()
{
    ticketID = 0;
    passengerID = 0;
    trainID = 0;
    sourceStation = 0;
    destinationStation = 0;
    seatNumber = 0;
    confirmed = false;
    cancelled = false;
    fare = 0;
}

Ticket::Ticket(int ticketID,
               int passengerID,
               int trainID,
               int sourceStation,
               int destinationStation,
               int seatNumber,
               bool confirmed,
               bool cancelled,
               int fare)
{
    this->ticketID = ticketID;
    this->passengerID = passengerID;
    this->trainID = trainID;
    this->sourceStation = sourceStation;
    this->destinationStation = destinationStation;
    this->seatNumber = seatNumber;
    this->confirmed = confirmed;
    this->cancelled = cancelled;
    this->fare = fare;
}

int Ticket::getTicketID()
{
    return ticketID;
}

int Ticket::getPassengerID()
{
    return passengerID;
}

int Ticket::getTrainID()
{
    return trainID;
}

int Ticket::getSourceStation()
{
    return sourceStation;
}

int Ticket::getDestinationStation()
{
    return destinationStation;
}

int Ticket::getSeatNumber()
{
    return seatNumber;
}

bool Ticket::isConfirmed()
{
    return confirmed;
}

void Ticket::setSeatNumber(int seatNumber)
{
    this->seatNumber = seatNumber;
}

void Ticket::setConfirmed(bool confirmed)
{
    this->confirmed = confirmed;
}

void Ticket::setCancelled(bool cancelled)
{
    this->cancelled = cancelled;
}

bool Ticket::isCancelled()
{
    return cancelled;
}

int Ticket::getFare()
{
    return fare;
}

void Ticket::display()
{
    cout << "Ticket ID        : " << ticketID << endl;
    cout << "Passenger ID     : " << passengerID << endl;
    cout << "Train ID         : " << trainID << endl;
    cout << "Source Station   : " << sourceStation << endl;
    cout << "Destination Station: " << destinationStation << endl;
    cout << "Fare:              " << fare << endl;
    if (seatNumber == -1)
        cout << "Seat Number      : NOT ALLOCATED" << endl;
    else
        cout << "Seat Number      : " << seatNumber << endl;

    if (cancelled) {
        cout << "Status           : CANCELLED" << endl;
    }
    else if (confirmed) {
        cout << "Status           : CONFIRMED" << endl;
    }
    else {
        cout << "Status           : WAITING" << endl;
    }

}