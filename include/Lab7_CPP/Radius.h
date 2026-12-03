#pragma once

#include <stdexcept>
#include <string>

class CircleError : public std::runtime_error {
public:
    explicit CircleError(const std::string& msg) : std::runtime_error(msg) {}
};

class Radius{
    private:
        double radius;
    public:
        Radius();
        Radius(double r);
        double getRadius() const;
        void setRadius(double r);
};