// Leroy Woolridge III
// Parking Ticket Simulator
// ParkedCar.cpp

#include "ParkedCar.h"

ParkedCar::ParkedCar()
{
    make = "";
    model = "";
    color = "";
    licenseNumber = "";
    minutesParked = 0;
}

ParkedCar::ParkedCar(
    string make,
    string model,
    string color,
    string licenseNumber,
    int minutesParked
)
{
    this->make = make;
    this->model = model;
    this->color = color;
    this->licenseNumber = licenseNumber;
    this->minutesParked = minutesParked;
}

string ParkedCar::getMake() const
{
    return make;
}

string ParkedCar::getModel() const
{
    return model;
}

string ParkedCar::getColor() const
{
    return color;
}

string ParkedCar::getLicenseNumber() const
{
    return licenseNumber;
}

int ParkedCar::getMinutesParked() const
{
    return minutesParked;
}

void ParkedCar::setMake(string make)
{
    this->make = make;
}

void ParkedCar::setModel(string model)
{
    this->model = model;
}

void ParkedCar::setColor(string color)
{
    this->color = color;
}

void ParkedCar::setLicenseNumber(string licenseNumber)
{
    this->licenseNumber = licenseNumber;
}

void ParkedCar::setMinutesParked(int minutesParked)
{
    this->minutesParked = minutesParked;
}
