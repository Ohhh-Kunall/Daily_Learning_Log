#include <iostream>
#include <cmath>
using namespace std;

//Parent Class
class Shape{
    public:
        //Virtual Function for runtime polymorphism
        virtual void area(){
            cout << "Area not defined for generic shape." << endl;
        }

        virtual ~Shape() {} //Virtual destructor for safety
};

// Child class square
class Square : public Shape {
    double side;
    public:
        Square(double s) : side(s) {}
        void area() override {
            cout << "Sqaure area: " << side * side << endl;
        }
};

// Child class circle
class Circle : public Shape {
    double radius;
    public:
        Circle(double r) : radius(r)
}


