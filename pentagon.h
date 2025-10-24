#pragma once
#include "figure.h"
#include <cmath>

class Pentagon : public Figure {
public:
    double a{}; // сторона

    Pentagon() = default;
    Pentagon(double side) : a(side) {}

    Pentagon(const Pentagon&) = default;
    Pentagon(Pentagon&&) = default;
    Pentagon& operator=(const Pentagon&) = default;
    Pentagon& operator=(Pentagon&&) = default;

    Point center() const override { return {0, 0}; }

    operator double() const override {
        return (5 * a * a) / (4 * tan(M_PI / 5));
    }

    bool operator==(const Figure& other) const override {
        const Pentagon* p = dynamic_cast<const Pentagon*>(&other);
        return p && p->a == a;
    }

    void print(std::ostream& os) const override {
        os << "Pentagon(a=" << a << ")";
    }

    void read(std::istream& is) override {
        is >> a;
    }
};
