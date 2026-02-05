#include <iostream>                 
using namespace std;                

// Base Class Vehicle
class Vehicle {
private:
    string model;                   // Private data member for model
    double speed;                   // Private data member for speed

public:
    void setDetails(string m, double s) { // Setter function
        model = m;                  // Set model
        speed = s;                  // Set speed
    }

    string getModel() {              // Getter for model
        return model;               // Return model
    }

    double getSpeed() {              // Getter for speed
        return speed;               // Return speed
    }
};


//  Derived Class Car
class Car : public Vehicle {
public:
    double calculateTime(double distance) { // Time calculation method
        return distance / getSpeed();       // Time = distance / speed
    }
};


//  Derived Class Bike

class Bike : public Vehicle {
public:
    double calculateTime(double distance) { // Time calculation method
        return distance / getSpeed();       // Time = distance / speed
    }
};

int main() {

    Car c;                            // Create Car object
    Bike b;                           // Create Bike object

    c.setDetails("Honda City", 60);   // Set car details
    b.setDetails("Yamaha", 40);       // Set bike details

    double distance = 120;            // Distance in kilometers

    cout << "Car Model: " << c.getModel() << endl;     // Display car model
    cout << "Time taken by Car: "
         << c.calculateTime(distance) << " hours" << endl; // Calculate car time

    cout << endl;                     // Blank line

    cout << "Bike Model: " << b.getModel() << endl;    // Display bike model
    cout << "Time taken by Bike: "
         << b.calculateTime(distance) << " hours" << endl; // Calculate bike time
}

// OUTPUT

//  Car Model: Honda City
//  Time taken by Car: 2 hours

//  Bike Model: Yamaha
//  Time taken by Bike: 3 hours

