#include <iostream>
#include <cmath>
using namespace std;

// Base class
class Shape {
public:
    // Virtual method to calculate area
    virtual double area() = 0; // Pure virtual function

    // Virtual method to calculate perimeter
    virtual double perimeter() = 0; // Pure virtual function

    // Method to display shape type and its area and perimeter
    virtual void display() {
        
        cout << "Area: " << area() << endl;
        cout << "Perimeter: " << perimeter() << endl;
    }
};

// Derived class for Circle
class Circle : public Shape {
private:
    double radius;

public:
    // ructor
    Circle(double r) : radius(r) {}

    //  area method
    double area()   {
        return 3.14 * radius * radius; // Area = πr²
    }

    //  perimeter method
    double perimeter()   {
        return 2 * 3.14 * radius; // Perimeter = 2πr
    }
};

// Derived class for Rectangle
class Rectangle : public Shape {
private:
    double width;
    double height;

public:
    // ructor
    Rectangle(double w, double h) : width(w), height(h) {}

    //  area method
    double area()   {
        return width * height; // Area = width * height
    }

    //  perimeter method
    double perimeter()   {
        return 2 * (width + height); // Perimeter = 2 * (width + height)
    }
};

int main() {
    // Create a Circle object
    Shape Circle(5.0);
    circle.display(); // Display area and perimeter of the circle

    cout << endl;

    // Create a Rectangle object
    Shape* rectangle = new Rectangle(4.0, 6.0);
    rectangle->display(); // Display area and perimeter of the rectangle

    // Clean up
    delete circle;
    delete rectangle;

    return 0;
}