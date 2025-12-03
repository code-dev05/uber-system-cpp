#include <iostream>
#include <vector>
#include "uber.h"
#include "driver.h"
#include "rider.h"
#include "ride.h"
#include "utils.h"

int main() {
    std::cout << "=== Uber System Simulation ===\n\n";

    Uber* uber = Uber::getInstance();

    // ---------------------------------------------------
    std::cout << "[1] Adding Drivers...\n";
    Driver d1("John", "Sedan");
    Driver d2("Alex", "SUV");
    Driver d3("Maya", "Hatchback");
    uber->addDriver(d1);
    uber->addDriver(d2);
    uber->addDriver(d3);
    std::cout << "Drivers added: John, Alex, Maya ✅\n\n";

    // ---------------------------------------------------
    std::cout << "[2] Adding Riders...\n";
    Rider r1("Alice");
    Rider r2("Bob");
    uber->addRider(r1);
    uber->addRider(r2);
    std::cout << "Riders added: Alice, Bob ✅\n\n";

    // ---------------------------------------------------
    std::cout << "[3] Updating Driver Locations...\n";
    d1.updateLocation(Location(10, 5));
    d2.updateLocation(Location(2, 3));
    d3.updateLocation(Location(8, 8));
    std::cout << "Driver locations updated ✅\n\n";

    // ---------------------------------------------------
    std::cout << "[4] Listing Available Drivers...\n";
    uber->listAvailableDrivers();
    std::cout << "✅ Available drivers listed above.\n\n";

    // ---------------------------------------------------
    std::cout << "[5] Rider Requests Ride...\n";
    Location startLoc(0, 0);
    Location endLoc(5, 5);
    Ride ride1 = uber->requestRide(r1, startLoc, endLoc);
    std::cout << "Ride requested by Alice ✅\n\n";

    // ---------------------------------------------------
    std::cout << "[6] Assigning Driver...\n";
    uber->assignDriver(ride1);
    if (ride1.getDriverAssigned())
        std::cout << "Driver assigned: " << ride1.getDriver().getName() << " ✅\n\n";
    else
        std::cout << "No driver available ❌\n\n";

    // ---------------------------------------------------
    std::cout << "[7] Driver Accepts Ride...\n";
    ride1.getDriver().acceptRide(ride1);
    std::cout << ride1.getDriver().getName() << " accepted the ride ✅\n\n";

    // ---------------------------------------------------
    std::cout << "[8] Starting Ride...\n";
    ride1.startRide();
    std::cout << "Ride started from (" << startLoc.getX() << "," << startLoc.getY() << ") ✅\n\n";

    // ---------------------------------------------------
    std::cout << "[9] Ending Ride...\n";
    ride1.endRide();
    std::cout << "Ride ended at (" << endLoc.getX() << "," << endLoc.getY() << ") ✅\n\n";

    // ---------------------------------------------------
    // std::cout << "[10] Calculating Fare...\n";
    // double fare = ride1.calculateFare();
    // std::cout << "Fare for this ride: " << fare << " ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[11] Rider Rates Driver...\n";
    // r1.rateDriver(ride1.getDriver(), 5);
    // std::cout << "Alice rated " << ride1.getDriver().getName() << " with 5 stars ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[12] Marking Driver Available...\n";
    // ride1.getDriver().setAvailable();
    // std::cout << ride1.getDriver().getName() << " is available again ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[13] Listing Active Rides...\n";
    // uber->listActiveRides();
    // std::cout << "✅ Active rides listed above.\n\n";

    // // ---------------------------------------------------
    // std::cout << "[14] Second Rider Requests Ride...\n";
    // Location startLoc2(3, 1);
    // Location endLoc2(7, 9);
    // Ride ride2 = uber->requestRide(r2, startLoc2, endLoc2);
    // std::cout << "Ride requested by Bob ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[15] Assigning Driver for Second Ride...\n";
    // uber->assignDriver(ride2);
    // if (ride2.getDriverAssigned())
    //     std::cout << "Driver assigned: " << ride2.getDriver().getName() << " ✅\n\n";
    // else
    //     std::cout << "No driver available ❌\n\n";

    // ride2.getDriver().acceptRide(ride2);
    // std::cout << ride2.getDriver().getName() << " accepted Bob's ride ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[16] Rider Cancels Ride...\n";
    // r2.cancelRide(ride2);
    // logEvent("Rider 2 cancelled ride before start.");
    // std::cout << "Bob cancelled ride ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[17] Multiple Riders Request Rides...\n";
    // Ride ride3 = uber->requestRide(r1, Location(1, 1), Location(6, 6));
    // Ride ride4 = uber->requestRide(r2, Location(4, 2), Location(9, 10));
    // uber->assignDriver(ride3);
    // uber->assignDriver(ride4);
    // std::cout << "Multiple ride requests assigned ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[18] Driver Rejects Ride...\n";
    // ride3.getDriver().rejectRide(ride3);
    // std::cout << ride3.getDriver().getName() << " rejected ride3 ❌\n";
    // uber->assignDriver(ride3);
    // std::cout << "Reassigning ride3 ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[19] No Available Driver Case...\n";
    // Ride ride5 = uber->requestRide(r2, Location(0, 0), Location(1, 1));
    // uber->assignDriver(ride5);
    // if (!ride5.getDriverAssigned())
    //     std::cout << "Handled case: No drivers available ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[20] Rating Edge Cases...\n";
    // r1.rateDriver(ride3.getDriver(), 1);
    // std::cout << "Rated driver with 1 ⭐\n";
    // r1.rateDriver(ride3.getDriver(), 5);
    // std::cout << "Rated driver with 5 ⭐ (re-rating) ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[21] Updating Driver Locations Again...\n";
    // d1.updateLocation(Location(20, 20));
    // d2.updateLocation(Location(0, 0));
    // uber->listAvailableDrivers();
    // std::cout << "Driver locations updated ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[22] Stress Testing Multiple Requests...\n";
    // for (int i = 0; i < 5; i++) {
    //     Rider tempRider("TempRider" + std::to_string(i));
    //     uber->addRider(tempRider);
    //     Ride r = uber->requestRide(tempRider, Location(i, i), Location(i+1, i+1));
    //     uber->assignDriver(r);
    //     std::cout << "TempRider" << i << " ride requested and driver assigned (if available) ✅\n";
    // }
    // std::cout << "Stress test done ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[23] UUID Testing...\n";
    // std::cout << "Driver 1 ID: " << d1.getId() << "\n";
    // std::cout << "Ride 1 ID: " << ride1.getId() << " ✅\n\n";

    // // ---------------------------------------------------
    // std::cout << "[24] Printing Summary...\n";
    // uber->printSummary();
    // std::cout << "Summary printed ✅\n\n";

    std::cout << "\n=== Simulation Complete ===\n";
    return 0;
}
