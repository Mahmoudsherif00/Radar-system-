#define RADAR_SPEED_LIMIT_RULE_H

#include "Rule.h"
#include "CarType.h"


using namespace std;


namespace radar {

class SpeedLimitRule : public Rule {
public:
    SpeedLimitRule(CarType carType, double maxAllowedSpeed, double fee);

    vector<Violation> evaluate(const Observation& observation) const override;

private:
    CarType carType_;
    double maxAllowedSpeed_;
    double fee_;
};

} 
