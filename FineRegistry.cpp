#include "FineRegistry.h"
#include <iostream>

using namespace std;

namespace radar {

void FineRegistry::registerFine(const Fine& fine) {
    fines_.push_back(fine);
}

map<string, double> FineRegistry::getFinesTotalsByPlate() const {
    map<string, double> totals;
    for (const auto& fine : fines_) {
        totals[fine.getPlateNumber()] += fine.getTotalAmount();
    }
    return totals;
}

map<string, int> FineRegistry::getViolationCounts() const {
    map<string, int> counts;
    for (const auto& fine : fines_) {
        for (const auto& v : fine.getViolations()) {
            counts[v.getType()] += 1;
        }
    }
    return counts;
}

} 
