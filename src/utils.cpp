#include "utils.h"
#include "math.h"

Location::Location() {
    x = 0;
    y = 0;
}

Location::Location(int x, int y) {
    this->x = x;
    this->y = y;
}

Location::Location(const Location& loc) {
    this->x = loc.x;
    this->y = loc.y;
}

float Location::getX() {
    return this->x;
}

float Location::getY() {
    return this->y;
}

float calculateDistance(Location loc1, Location loc2) {
    float x1 = loc1.x;
    float x2 = loc2.x;

    float y1 = loc1.y;
    float y2 = loc2.y;

    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}