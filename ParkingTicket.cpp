// Leroy Woolridge III
// Parking Ticket Simulator
// ParkingTicket.cpp

#include "ParkingTicket.h"
#include <iomanip>

ParkingTicket::ParkingTicket()
{
    officerName = "";
    officerBadge = 0;
    illegallyParked = Time(0);
    fine = 0.0;
}

ParkingTicket::ParkingTicket(
    ParkedCar car,
    string officerName,
    int officerBadge,
    Time illegallyParked
)
{
    this->car = car;
    this->officerName = officerName;
    this->officerBadge = officerBadge;
    this->illegallyParked = illegallyParked;
    fine = calcFine(illegallyParked);
}

ParkedCar ParkingTicket::getCar() const
{
    return car;
}

string ParkingTicket::getOfficerName() const
{
    return officerName;
}

int ParkingTicket::getOfficerBadge() const
{
    return officerBadge;
}

Time ParkingTicket::getIllegallyParked() const
{
    return illegallyParked;
}

double ParkingTicket::getFine() const
{
    return fine;
}

double ParkingTicket::calcFine(Time min)
{
    int illegalMinutes = min.getTotalMinutes();

    if (illegalMinutes <= 0)
    {
        return 0.0;
    }

    int hours = illegalMinutes / 60;

    if (illegalMinutes % 60 != 0)
    {
        hours++;
    }

    double fine = 25.0;

    if (hours > 1)
    {
        fine += (hours - 1) * 10.0;
    }

    return fine;
}

ostream& operator<<(
    ostream& strm,
    const ParkingTicket& ticket
)
{
    strm << fixed << setprecision(2);

    strm << "Ticket" << endl;
    strm << "Make: "
         << ticket.car.getMake() << endl;

    strm << "Model: "
         << ticket.car.getModel() << endl;

    strm << "Color: "
         << ticket.car.getColor() << endl;

    strm << "License: "
         << ticket.car.getLicenseNumber() << endl;

    strm << "Officer Name: "
         << ticket.officerName << endl;

    strm << "Officer Badge: "
         << ticket.officerBadge << endl;

    strm << "Time Illegally Parked: "
         << ticket.illegallyParked << endl;

    strm << "Fine: $"
         << ticket.fine << endl;

    return strm;
}
