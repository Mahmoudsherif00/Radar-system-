#include "SeatbeltRule.h"
#include <iostream>

using namespace std;

namespace radar {

SeatbeltRule::SeatbeltRule(double fee) : fee_(fee) {}

vector<Violation> SeatbeltRule::evaluate(const Observation& observation) const {
    if (observation.isSeatbeltFastened()) {
        return {};
    }
    return { Violation("SEATBELT", "Seatbelt not fastned", fee_) };
}

} 
