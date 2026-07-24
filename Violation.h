#define RADAR_VIOLATION_H

#include <string>


using namespace std;


namespace radar {


class Violation {
public:
    Violation(string type,string description, double fee)
        : type_(move(type)), description_(move(description)), fee_(fee) {}

    const string& getType() const { return type_; }
    const string& getDescription() const { return description_; }
    double getFee() const { return fee_; }

private:
    string type_;
    string description_;
    double fee_;
};

} 