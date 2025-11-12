#include <cassert>
#include <cmath>
#include "../sensors/sensor.h"
#include <vector>

int main() {
    // Test normal operation
    Sensor s({50, 60, 70});
    assert(std::abs(s.average_speed() - 60.0) < 0.001);
    assert(!s.collision_detected());
    
    // Test collision detection
    Sensor s2({50, 250});
    assert(s2.collision_detected());
    
    // Test empty data
    Sensor s3({});
    assert(s3.average_speed() == 0.0);
    assert(!s3.collision_detected());
    
    // Test custom threshold
    Sensor s4({150}, 100);
    assert(s4.collision_detected());
    
    return 0;
}
