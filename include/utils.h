#pragma once

#include <bits/stdc++.h>

using namespace std;

class Location {
public:
    float x;
    float y;

    Location();
    Location(int x, int y);
    Location (const Location&);

    float getX();
    float getY();
};

float calculateDistance(Location loc1, Location loc2);

enum class Status {
    REQUESTED,
    ASSIGNED,
    ACCEPTED,
    IN_PROGRESS,
    COMPLETED
};