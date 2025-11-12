# tests/py_test.py
import sys
import os

# Add the parent directory to the Python path to import from py-app
sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..', 'py-app'))

from analyze import average_speed, detect_collision

def test_average_speed():
    # Test normal case
    assert average_speed([50, 60, 70]) == 60.0
    # Test empty data
    assert average_speed([]) == 0.0
    # Test single value
    assert average_speed([100]) == 100.0

def test_detect_collision():
    # Test collision detected
    assert detect_collision([50, 250]) == True
    # Test no collision
    assert detect_collision([50, 60]) == False
    # Test empty data
    assert detect_collision([]) == False
    # Test custom threshold
    assert detect_collision([150], 100) == True
    assert detect_collision([90], 100) == False

if __name__ == "__main__":
    test_average_speed()
    test_detect_collision()
    print("All tests passed!")
