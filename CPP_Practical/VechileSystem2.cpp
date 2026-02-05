#include <iostream>                      // Header file for input-output
using namespace std;                     // Standard namespace

//  Base Class Vehicle
class Vehicle {
private:
    string model;                        // Stores vehicle model
    double speed;                        // Stores vehicle speed

public:
    void setDetails(string m, double s) { // Setter method
        model = m;                       // Set model
        speed = s;                       // Set speed
    }

    string getModel() {                  // Getter for model
        return model;                    // Return model
    }

    double getSpeed() {                  // Getter for speed
        return speed;                    // Return speed
    }

    virtual void displayDetails() {      // Virtual function
        cout << "Vehicle Model: " << model << endl; // Base display
    }
};


//  Derived Class Car
class Car : public Vehicle {
public:
    void displayDetails() {              // Override displayDetails()
        cout << "Car Model: " << getModel() << endl; // Display car model
        cout << "Car Speed: " << getSpeed() << " km/h" << endl; // Display speed
    }
};


//  Derived Class Bike
class Bike : public Vehicle {
public:
    void displayDetails() {              // Override displayDetails()
        cout << "Bike Model: " << getModel() << endl; // Display bike model
        cout << "Bike Speed: " << getSpeed() << " km/h" << endl; // Display speed
    }
};

int main() {

    Car c;                               // Create Car object
    Bike b;                              // Create Bike object

    c.setDetails("Honda City", 60);      // Set car details
    b.setDetails("Yamaha", 40);          // Set bike details

    Vehicle* v[2];                       // Array of Vehicle pointers

    v[0] = &c;                           // Point to Car object
    v[1] = &b;                           // Point to Bike object

    cout << "Vehicle Details (Polymorphism):" << endl;

    for (int i = 0; i < 2; i++) {         // Loop through pointer array
        v[i]->displayDetails();           // Calls derived class method
        cout << endl;
    }

}

//  OUTPUT

//  Vehicle Details (Polymorphism):
//  Car Model: Honda City
//  Car Speed: 60 km/h

//  Bike Model: Yamaha
//  Bike Speed: 40 km/h

