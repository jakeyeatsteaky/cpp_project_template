
#include "util.hpp"

#include <random>

int adder(int x, int y) {
    return x+y;
}

int get_random_number(int lower, int upper) {
    if (lower >= upper) return -1;
    std::random_device dev;
    std::mt19937 rng(dev());
    std::uniform_int_distribution<std::mt19937::result_type> dist6(lower, upper);
    return dist6(rng);
}
