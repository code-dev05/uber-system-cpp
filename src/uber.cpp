#include "uber.h"
#include "driver.h"
#include "rider.h"
#include "ride.h"
#include "utils.h"

Uber* Uber::instance = nullptr;

Uber* Uber::getInstance() {
    if (instance == nullptr) instance = new Uber();
    return instance;
}

void Uber::addDriver(Driver& d) {
    drivers.push_back(&d);
}

void Uber::addRider(Rider& r) {
    riders.push_back(&r);
}

void Uber::listAvailableDrivers() {
    vector<Driver*> availableDrivers;

    for (Driver* d : drivers) {
        if (d->isAvailable) {
            cout << "Name: " << d->name << " Vehicle: " << d->vehicle << " Location: (" << d->location->x << ", " << d->location->y << ")" << endl; 
            availableDrivers.push_back(d);
        }
    }
}

Ride& Uber::requestRide(Rider& r, Location startLoc, Location endLoc) {
    Ride* ride = new Ride(r, startLoc, endLoc);
    return *ride;
}

void Uber::assignDriver(Ride& ride) {
    Driver* driver;
    float minDistance = INT_MAX;

    for (Driver* d : drivers) {
        float dist = calculateDistance(*(ride.startLocation), *(d->location));
        if (dist < minDistance) {
            driver = d;
            minDistance = dist;
        }
    }

    ride.driver = driver;
    ride.status = Status::ASSIGNED;
}