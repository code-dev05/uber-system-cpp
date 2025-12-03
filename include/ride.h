#pragma once

#include <bits/stdc++.h>

using namespace std;

class Driver;
class Rider;
class Location;
enum class Status;

class Ride {
public:
    Rider* rider;
    Driver* driver;
    Location* startLocation;
    Location* endLocation;
    Status status;

    Ride(Rider& r, Location& startLoc, Location& endLoc);

    Driver& getDriver();

    void startRide();

    void endRide();

    bool getDriverAssigned();
};