#define RADAR_FINE_REGISTRY_H

#include <vector>
#include <map>
#include <string>
#include "Fine.h"
using namespace std;


namespace radar {


class FineRegistry {
public:
    void registerFine(const Fine& fine);

    const vector<Fine>& getAllFines() const { return fines_; }
    map<string, double> getFinesTotalsByPlate() const;

    map<string, int> getViolationCounts() const;

private:
    vector<Fine> fines_;
};

} 
