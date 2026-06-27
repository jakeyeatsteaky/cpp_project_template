# C++ Project Template

## Getting Started

```bash
# build and run the main executable
cmake -S ./ -B ./build

# run main executable
cmake --build ./build --target run

# run main tests (will recursively run all build tree tests if subdirectories are added)
cmake --build ./build --target run_tests

# build child executable
# First, update root CMakelists.txt to ENABLE_NEW_TOPIC and add subdirectory
cmake -S ./ -B ./build

# run child executable
cmake --build ./build --target run_new_topic   # <-- name is set in the child CMakelists.txt

# run child tests
cmake --build ./build --target run_tests_new_topic # <-- name is set in child CMakelists.txt

```

### Update Project Settings in CMakeLists.txt 
- update project name
- select project options (sanitizers, compiler flags i.e. hardmode) (CMakeLists.txt lines 14,15)

### Configuring and Building Project
#### Option A: From the cmd line
```bash
mkdir build
cd build 
cmake .. 
make
./<your_project_name>
```

### Running tests
- You can run the tests in the same way as your project executable outlined in the steps above, just select `<your_program>_tests`
- Additionally you can configure/build/run both your executable and the test executable from the command line using `cmake`
```bash
cmake --build ./build --target run # runs your executable
cmake --build ./build --target run_tests # runs gtest
```

---