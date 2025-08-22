cmake_minimum_required(VERSION 3.22)  # Cmake version
project(MW_M31_COLLISION_SIM LANGUAGES CXX)  # project tag

# Feature toggles (we'll flip these later as we grow the project)
option(GALAXY_ENABLE_CUDA  "Build CUDA kernels"         OFF)  # OFF on Mac; ON on a GPU VM
option(GALAXY_ENABLE_OPENMP "Enable OpenMP on CPU"      ON)   # Lets us parallelize the CPU O(N^2) loop
option(GALAXY_BUILD_TESTS   "Build unit tests"          ON)   # Enables ctest later

set(CMAKE_CXX_STANDARD 20)             # Use modern C++ (structured bindings, constexpr goodies)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# ---- Library: core simulation engine ----
add_library(galaxy_core
    src/particles.cpp
    src/forces.cpp
    src/integrators.cpp
)
target_include_directories(galaxy_core PUBLIC include)

# ---- App: small CLI runner
add_executable(galaxy_sim apps/galaxy_sim.cpp)
target_link_libraries(galaxy_sim PRIVATE galaxy_core)

# ---- Tests: hook into CTest ----
if(GALAXY_BUILD_TESTS)
  enable_testing()
  add_executable(galaxy_tests tests/test_basics.cpp)
  target_link_libraries(galaxy_tests PRIVATE galaxy_core)
  add_test(NAME basics COMMAND galaxy_tests)
endif()
