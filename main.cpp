#include <iostream>
#include <vector>
#include "rhombus.h"
#include "pentagon.h"
#include "hexagon.h"

int main() {
    std::vector<Figure*> arr;

    int cmd;
    while (std::cin >> cmd) {
        if (cmd == 1) {
            auto* r = new Rhombus();
            std::cin >> *r;
            arr.push_back(r);
        } else if (cmd == 2) {
            auto* p = new Pentagon();
            std::cin >> *p;
            arr.push_back(p);
        } else if (cmd == 3) {
            auto* h = new Hexagon();
            std::cin >> *h;
            arr.push_back(h);
        } else if (cmd == 4) {
            size_t i; 
            std::cin >> i;
            if (i < arr.size()) {
                delete arr[i];
                arr.erase(arr.begin() + i);
            }
        } else if (cmd == 5) { 
            double total = 0;
            for (auto f : arr) total += double(*f);
            std::cout << "Total area = " << total << "\n";
        } else if (cmd == 6) {
            for (auto f : arr) {
                std::cout << *f << ", center=(" 
                          << f->center().x << ", "
                          << f->center().y << ")\n";
            }
        }
    }

    for (auto f : arr) delete f;
    return 0;
}
