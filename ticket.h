#ifndef TICKET_H
#define TICKET_H

#include <iostream>
#include <string>

using namespace std;

class Ticket
{
private:
    int ticketID;

    int passengerID;
    int trainID;

    int sourceStation;
    int destinationStation;

    int seatNumber;

    bool confirmed;
    bool cancelled;
    int fare;

public:
    Ticket();

    Ticket(int ticketID,
           int passengerID,
           int trainID,
           int sourceStation,
           int destinationStation,
           int seatNumber,
           bool confirmed,
           bool cancelled,
           int fare);
        
    int getTicketID();

    int getPassengerID();

    int getTrainID();

    int getSourceStation();

    int getDestinationStation();

    int getSeatNumber();

    bool isConfirmed();

    void setSeatNumber(int seatNumber);;

    void setConfirmed(bool confirmed);

    void setCancelled(bool cancelled);

    bool isCancelled();

    int getFare();

    void display();
};

#endif