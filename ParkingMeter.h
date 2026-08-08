// Leroy Woolridge III
// Parking Ticket Simulator
// ParkingMeter.h

#ifndef PARKINGMETER_H
#define PARKINGMETER_H

class ParkingMeter
{
private:
    int minutesPurchased;

public:
    ParkingMeter();
    ParkingMeter(int minutesPurchased);

    int getMinutesPurchased() const;
    void setMinutesPurchased(int minutesPurchased);
};

#endif
