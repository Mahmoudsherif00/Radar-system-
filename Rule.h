#define RADAR_RULE_H

#include <vector>
#include "Observation.h"
#include "Violation.h"

using namespace std;

namespace radar {


class Rule {
public:
    virtual ~Rule() = default;
    virtual vector<Violation> evaluate(const Observation& observation) const = 0;
};

} 