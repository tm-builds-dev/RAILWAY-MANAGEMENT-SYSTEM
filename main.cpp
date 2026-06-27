#include <iostream>
#include <limits>
#include "RailwaySystem.h"

using namespace std;

bool isValidPhone(const string &phone)
{
    if(phone.length() != 10) return false;

    for(char c : phone)
        if(c < '0' || c > '9')
            return false;

    return true;
}

bool isValidGender(string gender)
{
    for(char &c : gender)
        c = tolower(c);

    return (gender == "male" || gender == "female" || gender == "rather not say");
}

bool isValidEmail(const string &email)
{
    int atPos = -1, dotPos = -1;

    for(int i = 0; i < email.length(); i++)
    {
        if(email[i] == '@')
            atPos = i;
        if(email[i] == '.')
            dotPos = i;
    }

    return (atPos > 0 && dotPos > atPos + 1 && dotPos < email.length() - 1);
}

void pauseScreen()
{
    cout << "\nPress Enter to continue...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int main()
{
    RailwaySystem rs;

    // -------------------------
    // STATIONS
    // -------------------------
    rs.addStation(Station(1, "New Delhi", "Delhi", "Delhi", 16));
    rs.addStation(Station(2, "Kanpur Central", "Kanpur", "UP", 8));
    rs.addStation(Station(3, "Bhopal Jn", "Bhopal", "MP", 10));
    rs.addStation(Station(4, "Mumbai CST", "Mumbai", "Maharashtra", 18));

    // -------------------------
    // TRAIN
    // -------------------------
    vector<int> route = {1, 2, 3, 4};
    rs.addTrain(Train(501, "Rajdhani Express", route, 2, 500));

    int choice;

    do
    {
        cout << "\n=========================================\n";
        cout << "      RAILWAY MANAGEMENT SYSTEM\n";
        cout << "=========================================\n";

        cout << "1. Add Passenger\n";
        cout << "2. View Passengers\n";
        cout << "3. View Stations\n";
        cout << "4. View Trains\n";
        cout << "5. Search Trains\n";
        cout << "6. Book Ticket\n";
        cout << "7. Cancel Ticket\n";
        cout << "8. View Tickets\n";
        cout << "9. Exit\n";

        cout << "\nEnter your choice: ";

        string temp;
        getline(cin, temp);

        if(temp == "")
            continue;

        choice = stoi(temp);

        switch(choice)
        {
            case 1:
            {
                string name, gender, phone, email;
                int age;

                cout << "\nEnter name: ";
                getline(cin, name);

                cout << "Enter Age: ";
                cin >> age;
                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                cout << "Enter gender (Male/Female/Rather Not Say): ";
                getline(cin, gender);

                if(!isValidGender(gender)) {
                    cout << "Invalid gender input!\n";
                    pauseScreen();
                    break;
                }

                cout << "Enter Phone Number (10 digits): ";
                getline(cin, phone);

                if(!isValidPhone(phone)) {
                    cout << "Invalid phone number!\n";
                    pauseScreen();
                    break;
                }

                cout << "Enter Email: ";
                getline(cin, email);

                if(!isValidEmail(email)) {
                    cout << "Invalid email format!\n";
                    pauseScreen();
                    break;
                }

                rs.addPassenger(name, age, gender, phone, email);

                pauseScreen();
                break;
            }

            case 2:
            {
                cout << "\n========== PASSENGERS ==========\n\n";
                rs.showPassengers();
                pauseScreen();
                break;
            }

            case 3:
            {
                cout << "\n========== STATIONS ==========\n\n";
                rs.showStations();
                pauseScreen();
                break;
            }

            case 4:
            {
                cout << "\n========== TRAINS ==========\n\n";
                rs.showTrains();
                pauseScreen();
                break;
            }

            case 5:
            {
                string source, destination;

                cout << "\nEnter Source Station: ";
                getline(cin, source);

                cout << "Enter Destination Station: ";
                getline(cin, destination);

                rs.searchTrains(source, destination);

                pauseScreen();
                break;
            }

            case 6:
            {
                int passengerID, trainID, source, destination;

                cout << "\nEnter Passenger ID: ";
                cin >> passengerID;

                cout << "Enter Train ID: ";
                cin >> trainID;

                cout << "Enter Source Station ID: ";
                cin >> source;

                cout << "Enter Destination Station ID: ";
                cin >> destination;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                rs.bookTicket(passengerID, trainID, source, destination);

                pauseScreen();
                break;
            }

            case 7:
            {
                int ticketID;

                cout << "\nEnter Ticket ID to cancel: ";
                cin >> ticketID;

                cin.ignore(numeric_limits<streamsize>::max(), '\n');

                rs.cancelTicket(ticketID);

                pauseScreen();
                break;
            }

            case 8:
            {
                cout << "\n========== TICKETS ==========\n\n";
                rs.showTickets();
                pauseScreen();
                break;
            }

            case 9:
                rs.savePassengers();
                rs.saveTickets();
                cout << "\nExiting system...\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
                pauseScreen();
        }

    } while(choice != 9);

    cout << "\nThank you for using Railway Management System!\n";

    return 0;
}