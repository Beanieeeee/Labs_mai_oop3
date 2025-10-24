#pragma once
#include "figure.h"

class Rhombus : public Figure {
public:
    double d1{}, d2{}; // диагонали

    Rhombus() = default;
    Rhombus(double a, double b) : d1(a), d2(b) {}

    Rhombus(const Rhombus&) = default;
    Rhombus(Rhombus&&) = default;
    Rhombus& operator=(const Rhombus&) = default;
    Rhombus& operator=(Rhombus&&) = default;

    Point center() const override {
        return {0, 0};
    }

    operator double() const override {
        return d1 * d2 / 2.0;
    }

    bool operator==(const Figure& other) const override {
        const Rhombus* p = dynamic_cast<const Rhombus*>(&other);
        return p && p->d1 == d1 && p->d2 == d2;
    }

    void print(std::ostream& os) const override {
        os << "Rhombus(d1=" << d1 << ", d2=" << d2 << ")";
    }

    void read(std::istream& is) override {
        is >> d1 >> d2;
    }
};
