// Leroy Woolridge III
// Parking Ticket Simulator
// main.cpp

#include <iostream>

#include "ParkedCar.h"
#include "ParkingMeter.h"
#include "ParkingTicket.h"
#include "PoliceOfficer.h"

using namespace std;

int main()
{
    ParkedCar car(
        "Chevy",
        "Malibu",
        "White",
        "375 2DH",
        323
    );

    ParkingMeter meter(
        60
    );

    PoliceOfficer officer(
        "Jones",
        32
    );

    cout << "Parking Ticket Simulator"
         << endl;

    cout << "------------------------"
         << endl;

    if (officer.isExpired(car, meter))
    {
        ParkingTicket ticket =
            officer.issueTicket(
                car,
                meter
            );

        cout << endl;
        cout << ticket;
    }
    else
    {
        cout << "The car is legally parked."
             << endl;
    }

    cout << endl;

    ParkedCar secondCar(
        "Ford",
        "Focus",
        "Blue",
        "ABC 123",
        45
    );

    ParkingMeter secondMeter(
        60
    );

    if (officer.isExpired(
        secondCar,
        secondMeter
    ))
    {
        ParkingTicket ticket =
            officer.issueTicket(
                secondCar,
                secondMeter
            );

        cout << ticket;
    }
    else
    {
        cout << "Second car is legally parked."
             << endl;
    }

    return 0;
}
