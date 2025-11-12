# Vehicle Sensor System

## Overview
This project simulates a vehicle sensor system with multi-language components built using **Bazel**, a fast and reliable build tool:

- **C++ Modules**: `sensors/` and `cpp-app/` contain the core sensor logic and a C++ application.
- **Python Modules**: `py-app/` contains scripts to analyze sensor data.
- **Tests**: Unit tests for C++ and Python in the `tests/` directory.
- **Bazel Build System**: Modern, scalable build tool with multi-language support.
- **CI/CD**: Automated build and test workflow with GitHub Actions.

This setup demonstrates modular design, multi-language integration, and professional build/test pipelines using industry-standard tools.

## Why Bazel?

**Bazel** is Google's open-source build and test tool, used by major companies like Google, Uber, and Dropbox:

- ✅ **Fast & Incremental**: Only rebuilds what changed
- ✅ **Multi-language**: C++, Python, Java, Go, and more in one project  
- ✅ **Scalable**: Handles projects from small to Google-scale
- ✅ **Reproducible**: Same build results across different environments
- ✅ **Parallel**: Automatic parallelization of builds and tests
- ✅ **Remote Execution**: Distribute builds across multiple machines
- ✅ **Hermetic**: Self-contained builds with explicit dependencies

## Structure

```
vehicle-sensor/
├─ WORKSPACE
├─ sensors/
│   ├─ sensor.cpp
│   ├─ sensor.h
│   └─ BUILD
├─ cpp-app/
│   ├─ main.cpp
│   └─ BUILD
├─ py-app/
│   ├─ analyze.py
│   └─ BUILD
├─ tests/
│   ├─ cpp_test.cpp
│   ├─ py_test.py
│   └─ BUILD
└─ .github/
    └─ workflows/
        └─ ci.yml
```

## Prerequisites

### Install Bazel
This project uses **Bazel** as the build system. Choose one of the following installation methods:

#### Option 1: Install Bazelisk (Recommended)
Bazelisk automatically manages Bazel versions:

**Linux/macOS:**
```bash
# Download and install Bazelisk
sudo wget -O /usr/local/bin/bazel https://github.com/bazelbuild/bazelisk/releases/latest/download/bazelisk-linux-amd64
sudo chmod +x /usr/local/bin/bazel

# Verify installation
bazel version
```

**Windows:**
```powershell
# Using Chocolatey
choco install bazelisk

# Or download from GitHub releases
```

#### Option 2: Install Bazel directly
Follow the official [Bazel installation guide](https://bazel.build/install) for your platform.

## Build & Run

### Verify Bazel Installation
```bash
bazel version
```

### Build All Targets
```bash
bazel build //...
```

### Run Applications

#### C++ Application
```bash
bazel run //cpp-app:vehicle_sim
```
Output:
```
Average speed: 91.25 km/h
Collision detected: No
```

#### Python Application
```bash
bazel run //py-app:analyze_app
```
Output:
```
Python Analysis Report
Average speed: 91.25
Collision detected: False
```

### Run Tests
```bash
# Run all tests
bazel test //...

# Run specific tests
bazel test //tests:cpp_test
bazel test //tests:py_test
```

### Clean Build Artifacts
```bash
bazel clean
```

## Development

### Project Structure with Bazel
```
vehicle-sensor/
├── WORKSPACE              # Bazel workspace root
├── MODULE.bazel          # Modern Bazel module dependencies
├── .bazelrc             # Bazel configuration (optional)
├── sensors/
│   ├── BUILD            # C++ library build rules
│   ├── sensor.h         # Sensor class header
│   └── sensor.cpp       # Sensor implementation
├── cpp-app/
│   ├── BUILD            # C++ binary build rules
│   └── main.cpp         # C++ application entry point
├── py-app/
│   ├── BUILD            # Python binary build rules
│   └── analyze.py       # Python analysis module
├── tests/
│   ├── BUILD            # Test build rules
│   ├── cpp_test.cpp     # C++ unit tests
│   └── py_test.py       # Python unit tests
└── .github/
    └── workflows/
        └── ci.yml       # GitHub Actions CI/CD
```

### Bazel Key Concepts

- **WORKSPACE**: Defines the root of your Bazel project
- **MODULE.bazel**: Modern way to manage external dependencies
- **BUILD files**: Define build targets (binaries, libraries, tests)
- **Labels**: Target identifiers like `//sensors:sensor_lib`
- **Rules**: Instructions for building (cc_library, py_binary, etc.)

### Common Bazel Commands
```bash
# Query available targets
bazel query //...

# Build specific target
bazel build //sensors:sensor_lib

# Run with arguments
bazel run //cpp-app:vehicle_sim -- --verbose

# Test with detailed output
bazel test //tests:cpp_test --test_output=all

# Show dependency graph
bazel query --output=graph //... | dot -Tpng > deps.png
```

### Adding New Components

#### Add New C++ Library
1. Create source files in new directory
2. Add `BUILD` file with `cc_library` rule
3. Update dependencies in consuming targets

#### Add New Python Module
1. Create `.py` files
2. Add `BUILD` file with `py_library` or `py_binary` rule
3. Use `deps` attribute for dependencies

### Troubleshooting

#### Common Issues
- **Build errors**: Check `BUILD` file syntax and dependencies
- **Import errors**: Verify `deps` declarations in BUILD files
- **Cache issues**: Run `bazel clean` to clear build cache

#### Performance Tips
- Use `bazel build //... --jobs=auto` for parallel builds
- Cache outputs with `--disk_cache=/path/to/cache`
- Use `bazel test //... --test_summary=detailed` for test insights

# vehicle-sensor
