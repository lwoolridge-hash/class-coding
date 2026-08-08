// Leroy Woolridge III
// Parking Ticket Simulator
// ParkingTicket.h

#ifndef PARKINGTICKET_H
#define PARKINGTICKET_H

#include <iostream>
#include <string>

#include "ParkedCar.h"
#include "Time.h"

using namespace std;

class ParkingTicket
{
private:
    ParkedCar car;
    string officerName;
    int officerBadge;
    Time illegallyParked;
    double fine;

public:
    ParkingTicket();

    ParkingTicket(
        ParkedCar car,
        string officerName,
        int officerBadge,
        Time illegallyParked
    );

    ParkedCar getCar() const;
    string getOfficerName() const;
    int getOfficerBadge() const;
    Time getIllegallyParked() const;
    double getFine() const;

    static double calcFine(Time min);

    friend ostream& operator<<(
        ostream& strm,
        const ParkingTicket& ticket
    );
};

#endif
