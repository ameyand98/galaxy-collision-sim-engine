#include "particles.hpp"
#include <random>
#include <iostream>

ParticlesSOA init_random_particles(size_t num_particles, ParticlesSOA particles) {
    particles.resize(num_particles);

    // random engine (fixed seed for reproducibility at first)
    std::mt19937 rng(42);  // Mersenne Twister, seed=42
    std::uniform_real_distribution<float> dist(-1.0f, 1.0f);

    for (size_t i = 0; i < num_particles; i++) {
        particles.x.at(i) = dist(rng);
        particles.y.at(i) = dist(rng);
        particles.z.at(i) = dist(rng);

        particles.vx.at(i) = 0.0;
        particles.vy.at(i) = 0.0;
        particles.vz.at(i) = 0.0;

        particles.mass.at(i) = 0.0;
        particles.galaxy_id.at(i) = 0;
    }

    return particles;

}
