#include "Fine.h"
#include <iostream>
#include <cmath>

using namespace std;

namespace radar {

Fine::Fine(string plateNumber, vector<Violation> violations)
    : plateNumber_(move(plateNumber)), violations_(move(violations)) {}

double Fine::getTotalAmount() const {
    double total = 0;
    for (const auto& v : violations_) {
        total += v.getFee();
    }
    return total;
}

void Fine::print() const {
    cout << "Traffic fine for car " << plateNumber_ << "\n";
    cout << "Total amount: " << std::llround(getTotalAmount()) << " EGP\n";
    cout << "Violations:\n";
    for (const auto& v : violations_) {
        cout << "- " << v.getDescription() << " : "
                   << llround(v.getFee()) << " EGP\n";
    }
}

} 