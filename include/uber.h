#pragma once

#include <bits/stdc++.h>

using namespace std;

class Driver;
class Rider;
class Ride;
class Location;

class Uber {
private:
    static Uber* instance;
    vector<Driver*> drivers;    
    vector<Rider*> riders;

    Uber() {}

    Uber (const Uber&) = delete;
    Uber operator=(const Uber&) = delete;

public:
    static Uber* getInstance();

    void addDriver(Driver& d);

    void addRider(Rider& r);

    void listAvailableDrivers();

    Ride& requestRide(Rider& r, Location startLoc, Location endLoc);

    void assignDriver(Ride&);
};