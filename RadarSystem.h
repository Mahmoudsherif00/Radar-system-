#define RADAR_SYSTEM_H

#include <vector>
#include <memory>
#include <optional>
#include "Rule.h"
#include "Fine.h"
#include "FineRegistry.h"

using namespace std; 

namespace radar {

class RadarSystem {
public:
    explicit RadarSystem(vector<shared_ptr<Rule>> initialRules);

    void addRule(shared_ptr<Rule> rule);


    optional<Fine> handleObservation(const Observation& observation);

    FineRegistry& getFineRegistry() { return fineRegistry_; }
    const FineRegistry& getFineRegistry() const { return fineRegistry_; }

private:
    vector<std::shared_ptr<Rule>> rules_;
    FineRegistry fineRegistry_;
};

} 
