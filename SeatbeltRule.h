#define RADAR_SEATBELT_RULE_H

#include "Rule.h"

using namespace std;


namespace radar {

class SeatbeltRule : public Rule {
public:
    explicit SeatbeltRule(double fee);

    vector<Violation> evaluate(const Observation& observation) const override;

private:
    double fee_;
};

} 

