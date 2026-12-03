#include "Circle.h"
#include <cmath>


Circle::Circle(){
    this->S = 0.0;
    this->L = 0.0;
    this->r = Radius();
}

Circle::Circle(double r){
    this->r.setRadius(r);
    this->S = computeS();
    this->L = computeL();
}

Circle::Circle( double S, double L, Radius r){
    this->S = S;
    this->L = L;
    this->r = r;
}

void Circle::setL(double lValue){
    this->L = lValue;
}

void Circle::setS(double sValue){
    this->S = sValue;
}

void Circle::setR(double rValue){
    this->r.setRadius(rValue);
}

double Circle::getR(){
    return this->r.getRadius();
}

double Circle::getS(){
    return this->S;
}

double Circle::getL(){
    return this->L;
}

double Circle::computeS(){
    double r = this->r.getRadius();
    return (r * r * (2 * acos(0.0)));
}

double Circle::computeS(double r){
    return (r*r * (2 * acos(0.0)) );
}

double Circle::computeL(double r){
    return (2* (2* acos(0.0)) * r);
}

double Circle::computeL(){
    double r = this->r.getRadius();
    return (2 * (2 * acos(0.0)) * r);
}

std::istream& operator>>(std::istream& in, Circle& circle){
    double r1;
    if(in >> r1){
        circle.setR(r1);
        circle.setS(circle.computeS());
        circle.setL(circle.computeL());
    }

    return in;
};

std::ostream& operator<<(std::ostream& out, const Circle& circle){
    out << "Circle: Radius = " << circle.r.getRadius()
        << ", Area = " << circle.S
        << ", Circumference = " << circle.L;
    return out;
};