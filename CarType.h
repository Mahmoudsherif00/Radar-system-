#ifndef RADAR_CAR_TYPE_H
#define RADAR_CAR_TYPE_H
#include <string>
using namespace std; 

namespace radar {

enum class CarType {
    PRIVATE,
    TRUCK,
    BUS
};

string toString(CarType type) {
    switch (type) {
        case CarType::PRIVATE: return "PRIVATE";
        case CarType::TRUCK:   return "TRUCK";
        case CarType::BUS:     return "BUS";
    }
    return "UNKNOWN";
}

}
