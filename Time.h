// Leroy Woolridge III
// Parking Ticket Simulator
// Time.h

#ifndef TIME_H
#define TIME_H

#include <iostream>
using namespace std;

class Time
{
private:
    int hours;
    int minutes;

public:
    Time();
    Time(int totalMinutes);

    int getHours() const;
    int getMinutes() const;
    int getTotalMinutes() const;

    friend ostream& operator<<(ostream& strm, const Time& time);
};

#endif
