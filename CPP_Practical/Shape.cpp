#include <iostream>                     
using namespace std;                    


//  Abstract Base Class Shape
class Shape {
public:
    virtual double calculateArea() = 0; // Pure virtual function
    virtual void draw() = 0;            // Pure virtual function
};


//  Derived Class Circle
class Circle : public Shape {
private:
    double radius;                      // Stores radius

public:
    Circle(double r) {                  // Constructor
        radius = r;                     // Initialize radius
    }

    double calculateArea() {            // Override calculateArea()
        return 3.14 * radius * radius;  // Area of circle
    }

    void draw() {                       // Override draw()
        cout << "Drawing Circle" << endl; // Display drawing message
    }
};


//  Derived Class Rectangle
class Rectangle : public Shape {
private:
    double length, width;               // Stores length and width

public:
    Rectangle(double l, double w) {     // Constructor
        length = l;                     // Initialize length
        width = w;                      // Initialize width
    }

    double calculateArea() {            // Override calculateArea()
        return length * width;          // Area of rectangle
    }

    void draw() {                       // Override draw()
        cout << "Drawing Rectangle" << endl; // Display drawing message
    }
};

int main() {

    Shape* shapes[2];                   // Array of Shape pointers

    shapes[0] = new Circle(5);           // Shape pointer ? Circle object
    shapes[1] = new Rectangle(4, 6);     // Shape pointer ? Rectangle object

    for (int i = 0; i < 2; i++) {        // Loop through shape array
        shapes[i]->draw();               // Calls respective draw() method
        cout << "Area: "
             << shapes[i]->calculateArea() << endl; // Calls calculateArea()
        cout << endl;
    }
}

//  OUTPUT

//  Drawing Circle
//  Area: 78.5

//  Drawing Rectangle
//  Area: 24

