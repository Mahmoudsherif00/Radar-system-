#include "SpeedLimitRule.h"
#include <sstream>
#include <cmath>
#include <iostream>
using namespace std;


namespace radar {

SpeedLimitRule::SpeedLimitRule(CarType carType, double maxAllowedSpeed, double fee)
    : carType_(carType), maxAllowedSpeed_(maxAllowedSpeed), fee_(fee) {}

vector<Violation> SpeedLimitRule::evaluate(const Observation& observation) const {
    if (observation.getCarType() != carType_) {
        return {};
    }
    if (observation.getSpeed() <= maxAllowedSpeed_) {
        return {};
    }

    ostringstream desc;
    desc << "speed of " << llround(observation.getSpeed())
         << " exceeded max allowed " << llround(maxAllowedSpeed_);

    return { Violation("SPEED_LIMIT_" + toString(carType_), desc.str(), fee_) };
}

} 
