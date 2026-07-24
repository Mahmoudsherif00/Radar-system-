#define RADAR_FINE_H

#include <string>
#include <vector>
#include "Violation.h"

using namespace std;

namespace radar {

class Fine {
public:
    Fine(string plateNumber, vector<Violation> violations);

    const string& getPlateNumber() const { return plateNumber_; }
    const vector<Violation>& getViolations() const { return violations_; }

    double getTotalAmount() const;
    void print() const;

private:
    string plateNumber_;
    vector<Violation> violations_;
};
