#include <iostream>
#include <memory>
#include <vector>
#include "RadarSystem.h"
#include "SpeedLimitRule.h"
#include "SeatbeltRule.h"
using namespace std;

using namespace radar;

int main() {
    vector<shared_ptr<Rule>> rules = {
        make_shared<SpeedLimitRule>(CarType::TRUCK, 60, 300),
        make_shared<SpeedLimitRule>(CarType::PRIVATE, 80, 300),
        make_shared<SeatbeltRule>(100)
    };

    RadarSystem radar(rules);

    radar.handleObservation(Observation("ABC1234", "2026-07-23", CarType::PRIVATE, 94, false));

    radar.handleObservation(Observation("XYZ777", "2026-07-23", CarType::PRIVATE, 70, true));

    radar.handleObservation(Observation("TRK555", "2026-07-23", CarType::TRUCK, 65, true));

    radar.handleObservation(Observation("BUS900", "2026-07-23", CarType::BUS, 40, false));

    cout << "=== Fines issued ===\n";
    for (const auto& fine : radar.getFineRegistry().getAllFines()) {
        fine.print();
        cout << "\n";
    }

    cout << "=== All fines: plate -> total amount ===\n";
    for (const auto& [plate, total] : radar.getFineRegistry().getFinesTotalsByPlate()) {
        cout << plate << " : " << static_cast<long long>(total) << " EGP\n";
    }

    cout << "\n=== Violated rules with count ===\n";
    for (const auto& [type, count] : radar.getFineRegistry().getViolationCounts()) {
        cout << type << " : " << count << "\n";
    }

    return 0;
}
