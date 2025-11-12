import statistics
from typing import List

def average_speed(data: List[int]) -> float:
    """Calculate average speed from sensor data.
    
    Args:
        data: List of speed readings
        
    Returns:
        Average speed rounded to 2 decimal places, or 0.0 if data is empty
    """
    if not data:
        return 0.0
    return round(statistics.mean(data), 2)

def detect_collision(data: List[int], threshold: int = 200) -> bool:
    """Detect potential collision based on speed threshold.
    
    Args:
        data: List of speed readings
        threshold: Speed threshold for collision detection (default: 200)
        
    Returns:
        True if any speed exceeds threshold, False otherwise
    """
    if not data:
        return False
    return any(speed > threshold for speed in data)

if __name__ == "__main__":
    data = [50, 60, 55, 200]
    print("Python Analysis Report")
    print("Average speed:", average_speed(data))
    print("Collision detected:", detect_collision(data))
