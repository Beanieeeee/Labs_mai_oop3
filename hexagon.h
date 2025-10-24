#pragma once
#include "figure.h"
#include <cmath>

class Hexagon : public Figure {
public:
    double a{};

    Hexagon() = default;
    Hexagon(double side) : a(side) {}

    Hexagon(const Hexagon&) = default;
    Hexagon(Hexagon&&) = default;
    Hexagon& operator=(const Hexagon&) = default;
    Hexagon& operator=(Hexagon&&) = default;

    Point center() const override { return {0, 0}; }

    operator double() const override {
        return (6 * a * a) / (4 * tan(M_PI / 6));
    }

    bool operator==(const Figure& other) const override {
        const Hexagon* p = dynamic_cast<const Hexagon*>(&other);
        return p && p->a == a;
    }

    void print(std::ostream& os) const override {
        os << "Hexagon(a=" << a << ")";
    }

    void read(std::istream& is) override {
        is >> a;
    }
};
