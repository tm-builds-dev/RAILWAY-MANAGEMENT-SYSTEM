# Railway Management System (C++)

A modular object-oriented Railway Reservation System built in C++ that simulates core railway booking operations such as ticket booking, cancellation, waiting list management, fare calculation, and persistent data storage using file handling.


## Features

### Ticket Booking System
- Book tickets for passengers on available trains
- Automatic seat allocation
- Unique ticket ID generation

### Waiting List Management
- If no seats are available, passengers are placed in a waiting list
- Automatic promotion from waiting list when a confirmed ticket is cancelled

### Ticket Cancellation
- Cancelling a ticket frees up a seat
- Waiting list tickets are automatically upgraded to confirmed status

### Fare Calculation
- Fare is calculated dynamically based on route distance
- Uses station index difference as a simplified distance model

### Train Search System
- Search trains based on source and destination stations
- Validates route order before displaying results

### Persistent Storage
- Passenger and ticket data stored using file handling
- Data is preserved across program runs

### Input Validation
- Phone number validation (exactly 10 digits)
- Email format validation
- Gender input validation


## Project Structure

Railway-Management-System/
│
├── main.cpp
├── RailwaySystem.cpp
├── RailwaySystem.h
├── Passenger.cpp
├── Passenger.h
├── Train.cpp
├── Train.h
├── Ticket.cpp
├── Ticket.h
├── Station.cpp
├── Station.h
│
├── passengers.txt
├── tickets.txt
├── stations.txt
├── trains.txt
│
└── README.md


## Technologies Used

- C++
- Object-Oriented Programming (OOP)
- Standard Template Library (STL)
- File Handling (ifstream, ofstream)
- Basic Data Structures (vectors, queues)
- Modular system design


## System Design

The system is divided into the following modules:

- Passenger Module: Handles passenger data and registration
- Train Module: Manages train details, routes, and seat availability
- Ticket Module: Handles ticket creation, status, and updates
- RailwaySystem Module: Core controller managing booking, cancellation, and coordination between modules


## How to Compile and Run

### Compile
g++ main.cpp passenger.cpp station.cpp train.cpp ticket.cpp RailwaySystem.cpp -o railway

### Run
./railway


## Workflow

1. Add passengers
2. Add trains and stations
3. Book tickets
4. Handle waiting list automatically when seats are full
5. Cancel tickets and promote waiting list entries
6. View updated system state


## Key Highlights

- Fully modular object-oriented design
- Real-world simulation of railway reservation logic
- File-based persistence system
- Handles edge cases like full capacity and waiting list management
- Clean separation of responsibilities across classes


## Future Improvements

- Graph-based route optimization using shortest path algorithms
- Database integration (SQLite/MySQL)
- GUI-based interface
- Multi-threaded booking simulation for concurrency handling


## Author

Tejaswi Manogna Chintala

C++ project built to practice object-oriented design, data structures, and system simulation.