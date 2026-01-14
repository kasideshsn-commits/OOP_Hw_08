#include <iostream>
#include <cmath>
using namespace std;

class Shape {
protected:
    string name;

public:
    Shape(string name) : name(name) {}

    virtual double area() = 0; // pure virtual

    virtual void printInfo() {
        cout << "Shape name: " << name << endl;
    }
};

class Circle : public Shape {
protected:
    double radius;

public:
    Circle(string name, double radius) : Shape(name), radius(radius) {}

    double area() override {
        return M_PI * radius * radius;
    }

    void printInfo() override {
        Shape::printInfo();
        cout << "Circle radius: " << radius << endl;
    }
};

class Cylinder : public Circle {
protected:
    double length;

public:
    Cylinder(string name, double radius, double length) : Circle(name, radius), length(length) {}

    double volume() {
        return M_PI * radius * radius * length;
    }

    void printInfo() override {
        Shape::printInfo();
        cout << "Cylinder radius: " << radius << ", length: " << length << endl;
    }
};

class Rectangle : public Shape {
protected:
    double width;
    double height;

public:
    Rectangle(string name, double width, double height) : Shape(name), width(width), height(height) {}

    double area() override {
        return width * height;
    }

    void printInfo() override {
        Shape::printInfo();
        cout << "Rectangle width: " << width << ", height: " << height << endl;
    }
};

class Polygon : public Rectangle {
protected:
    int n;

public:
    Polygon(string name, double width, double height, int n) : Rectangle(name, width, height), n(n) {}

    double volume() {
        return area() * n;
    }

    void printInfo() override {
        Shape::printInfo();
        cout << "Polygon sides: " << n << ", width: " << width << ", height: " << height << endl;
    }
};

int main()
{
    Circle c("Circle", 5);
    Rectangle r("Rectangle", 4, 6);
    Cylinder cy("Cylinder", 3, 10);
    Polygon p("Polygon", 4, 5, 6);

    c.printInfo();
    cout << "Area = " << c.area() << endl;

    r.printInfo();
    cout << "Area = " << r.area() << endl;

    cy.printInfo();
    cout << "Volume = " << cy.volume() << endl;

    p.printInfo();
    cout << "Volume = " << p.volume() << endl;

    return 0;
}
