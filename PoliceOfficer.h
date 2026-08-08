// Leroy Woolridge III
// Parking Ticket Simulator
// PoliceOfficer.h

#ifndef POLICEOFFICER_H
#define POLICEOFFICER_H

#include <string>

#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "ParkingTicket.h"

using namespace std;

class PoliceOfficer
{
private:
    string name;
    int badgeNumber;

public:
    PoliceOfficer();
    PoliceOfficer(string name, int badgeNumber);

    string getName() const;
    int getBadgeNumber() const;

    void setName(string name);
    void setBadgeNumber(int badgeNumber);

    bool isExpired(
        const ParkedCar& car,
        const ParkingMeter& meter
    ) const;

    ParkingTicket issueTicket(
        const ParkedCar& car,
        const ParkingMeter& meter
    ) const;
};

#endif
