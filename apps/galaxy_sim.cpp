#include <iostream>
#include "particles.hpp"

void create_random_sim_particles(size_t N) {
  ParticlesSOA random_particles;

  random_particles = init_random_particles(N, random_particles);
}

int main() {
  std::cout << "MW_M31_COLLISION_SIM scaffold OK (CPU-only).\n";

  create_random_sim_particles(100);

  return 0;
}
