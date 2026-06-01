#include <iostream>
using namespace std;
// Abstract class 
// User only calls area() 
// User does not know internal formula calculation
class Shape {
public:
    // Pure virtual function // Every shape must define area()
    virtual double area() = 0; //"= 0" means no implementation here
};
// Circle class --> Inherits Shape class
class Circle : public Shape {
private:
    double radius;
public:
    // Constructor
    Circle(double r) {
        radius = r;
    }
    // Circle area formula
    double area() {
        return 3.14 * radius * radius;
    }
};
// Rectangle class --> Inherits Shape class
class Rectangle : public Shape {
private:
    double length, breadth;
public:
    // Constructor
    Rectangle(double l, double b) {
        length = l;
        breadth = b;
    }
    // Rectangle area formula
    double area() {
        return length * breadth;
    }
};

int main() { 
    // Shape s; // ERROR // Cannot create object of abstract class // Creating objects
    Circle c(5);
    Rectangle r(4, 6);
    // Calling common function// User only knows area()// Internal calculation is hidden
    cout << "Circle Area: " << c.area() << endl;
    cout << "Rectangle Area: " << r.area() << endl;
    return 0;
}