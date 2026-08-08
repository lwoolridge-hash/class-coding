// Leroy Woolridge III
// Parking Ticket Simulator
// Time.cpp

#include "Time.h"

Time::Time()
{
    hours = 0;
    minutes = 0;
}

Time::Time(int totalMinutes)
{
    if (totalMinutes < 0)
    {
        totalMinutes = 0;
    }

    hours = totalMinutes / 60;
    minutes = totalMinutes % 60;
}

int Time::getHours() const
{
    return hours;
}

int Time::getMinutes() const
{
    return minutes;
}

int Time::getTotalMinutes() const
{
    return (hours * 60) + minutes;
}

ostream& operator<<(ostream& strm, const Time& time)
{
    strm << time.hours << ":";

    if (time.minutes < 10)
    {
        strm << "0";
    }

    strm << time.minutes;

    return strm;
}
