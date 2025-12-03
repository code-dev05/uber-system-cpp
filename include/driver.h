#pragma once

#include <bits/stdc++.h>

using namespace std;

class Ride;
class Location;

class Driver {
public:
    string name;
    string vehicle;
    Location* location;
    bool isAvailable;
    Ride* ride;

    Driver(string n, string v);

    void updateLocation(const Location& loc);

    void acceptRide(Ride& ride);

    string getName();
};