#include "driver.h"
#include "ride.h"
#include "utils.h"

Driver::Driver(string n, string v) : name(n), vehicle(v) {
    isAvailable = true;
}

void Driver::updateLocation(const Location& loc) {
    location = new Location(loc);
}

void Driver::acceptRide(Ride& ride) {
    ride.status = Status::ACCEPTED;

    isAvailable = false;

    this->ride = &ride;
}

string Driver::getName() {
    return this->name;
}