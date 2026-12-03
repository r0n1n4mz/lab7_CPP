#include "Radius.h" 

Radius::Radius() {
    this->radius = 0;
}

Radius::Radius(double r) {
    setRadius(r);
}

double Radius::getRadius() const{
    return this->radius;
}

void Radius::setRadius(double r){
    if (r < 0) {
        throw CircleError(
            "Invalid radius value. Unfortunately you could create a object with a negative value. Please use a positive values.");
    }
    this->radius = r;
}