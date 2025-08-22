#include <vector>

struct ParticlesSOA {
    std::vector<float> x, y, z;
    std::vector<float> vx, vy, vz;
    std::vector<float> mass;
    std::vector<int> galaxy_id;

    // Return the total number of particles
    size_t size() {
        return mass.size();
    }

    // Resize all arrays to hold N particles
    void resize(size_t N) {
        x.resize(N);
        y.resize(N);
        z.resize(N);
        vx.resize(N);
        vy.resize(N);
        vz.resize(N);
        mass.resize(N);
        galaxy_id.resize(N);
    }
};


ParticlesSOA init_random_particles(size_t num_particles, ParticlesSOA particles);
