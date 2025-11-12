#include <iostream>
#include <iomanip>
#include "sensors/sensor.h"
#include <vector>

int main() {
    std::vector<int> speed_data = {50, 60, 55, 200};
    Sensor sensor(speed_data);

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Average speed: " << sensor.average_speed() << " km/h\n";
    std::cout << "Collision detected: " 
              << (sensor.collision_detected() ? "Yes" : "No") << "\n";
    return 0;
}
