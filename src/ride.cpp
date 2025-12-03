#include "ride.h"
#include "rider.h"
#include "driver.h"
#include "utils.h"

Ride::Ride(Rider& r, Location& startLoc, Location& endLoc) : startLocation(&startLoc), endLocation(&endLoc), status(Status::REQUESTED) {
    rider = &r;
}

Driver& Ride::getDriver() {
    return *driver;
}

void Ride::startRide() {
    status = Status::IN_PROGRESS;
}

void Ride::endRide() {
    status = Status::COMPLETED;
}

bool Ride::getDriverAssigned() {
    if (driver != nullptr) return true;
    return false;
}