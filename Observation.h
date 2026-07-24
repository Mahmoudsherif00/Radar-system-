#define RADAR_OBSERVATION_H

#include <string>
#include "CarType.h"
using namespace std;


namespace radar {

class Observation {
public:
    Observation(string plateNumber, sstring date, CarType carType,
                double speed, bool seatbeltFastened)
        : plateNumber_(move(plateNumber)),
          date_(move(date)),
          carType_(carType),
          speed_(speed),
          seatbeltFastened_(seatbeltFastened) {}

    const string& getPlateNumber() const { return plateNumber_; }
    const string& getDate() const { return date_; }
    CarType getCarType() const { return carType_; }
    double getSpeed() const { return speed_; }
    bool isSeatbeltFastened() const { return seatbeltFastened_; }

private:
    string plateNumber_;
    string date_;
    CarType carType_;
    double speed_;
    bool seatbeltFastened_;
};

} 
