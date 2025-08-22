#include "constants.hpp"
#include "particles.hpp"

void compute_accelerations_of_particles(
    const ParticlesSOA& particles,
    std::vector<float>& ax,
    std::vector<float>& ay,
    std::vector<float>& az,
    float G,
    float eps);
