#ifndef SENSOR_H
#define SENSOR_H
#include <vector>

/**
 * @brief Vehicle sensor data processor
 * 
 * This class processes vehicle sensor data to calculate statistics
 * and detect potential collision scenarios based on speed thresholds.
 */
class Sensor {
public:
    /**
     * @brief Construct a new Sensor object
     * 
     * @param data Vector of speed readings from vehicle sensors
     * @param collision_threshold Speed threshold for collision detection (default: 200 km/h)
     */
    Sensor(const std::vector<int>& data, int collision_threshold = 200);
    
    /**
     * @brief Calculate average speed from sensor data
     * 
     * @return double Average speed in km/h, or 0.0 if no data
     */
    double average_speed() const;
    
    /**
     * @brief Check if collision conditions are detected
     * 
     * @return true if any speed reading exceeds collision threshold
     * @return false otherwise
     */
    bool collision_detected() const;
    
private:
    std::vector<int> data_;            ///< Vehicle speed sensor data
    int collision_threshold_;          ///< Speed threshold for collision detection
};
#endif
