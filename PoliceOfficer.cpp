// Leroy Woolridge III
// Parking Ticket Simulator
// PoliceOfficer.cpp

#include "PoliceOfficer.h"

PoliceOfficer::PoliceOfficer()
{
    name = "";
    badgeNumber = 0;
}

PoliceOfficer::PoliceOfficer(
    string name,
    int badgeNumber
)
{
    this->name = name;
    this->badgeNumber = badgeNumber;
}

string PoliceOfficer::getName() const
{
    return name;
}

int PoliceOfficer::getBadgeNumber() const
{
    return badgeNumber;
}

void PoliceOfficer::setName(string name)
{
    this->name = name;
}

void PoliceOfficer::setBadgeNumber(int badgeNumber)
{
    this->badgeNumber = badgeNumber;
}

bool PoliceOfficer::isExpired(
    const ParkedCar& car,
    const ParkingMeter& meter
) const
{
    return car.getMinutesParked() >
        meter.getMinutesPurchased();
}

ParkingTicket PoliceOfficer::issueTicket(
    const ParkedCar& car,
    const ParkingMeter& meter
) const
{
    int illegalMinutes =
        car.getMinutesParked() -
        meter.getMinutesPurchased();

    return ParkingTicket(
        car,
        name,
        badgeNumber,
        Time(illegalMinutes)
    );
}
