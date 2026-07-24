#include "RadarSystem.h"
#include <iostream>
using namespace std;

namespace radar {

RadarSystem::RadarSystem(vector<shared_ptr<Rule>> initialRules)
    : rules_(move(initialRules)) {}

void RadarSystem::addRule(shared_ptr<Rule> rule) {
    rules_.push_back(move(rule));
}

optional<Fine> RadarSystem::handleObservation(const Observation& observation) {
    vector<Violation> violations;
    for (const auto& rule : rules_) {
        auto found = rule->evaluate(observation);
        violations.insert(violations.end(), found.begin(), found.end());
    }

    if (violations.empty()) {
        return nullopt;
    }

    Fine fine(observation.getPlateNumber(), violations);
    fineRegistry_.registerFine(fine);
    return fine;
}

} 
