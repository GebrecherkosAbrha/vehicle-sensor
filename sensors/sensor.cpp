#include "sensor.h"
#include <numeric>

Sensor::Sensor(const std::vector<int>& data, int collision_threshold) 
    : data_(data), collision_threshold_(collision_threshold) {}

double Sensor::average_speed() const {
    if (data_.empty()) return 0.0;
    // Use double to prevent overflow and precision loss
    double sum = std::accumulate(data_.begin(), data_.end(), 0.0);
    return sum / data_.size();
}

bool Sensor::collision_detected() const {
    for (int speed : data_) {
        if (speed > collision_threshold_) return true;
    }
    return false;
}
