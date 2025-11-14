#ifndef ARRAY_GENERATOR_H
#define ARRAY_GENERATOR_H

#include <vector>
#include <random>

class ArrayGenerator {
public:
    ArrayGenerator(int max_n = 100000, int max_val = 6000);

    std::vector<int> getRandom(int n);
    std::vector<int> getReverse(int n);
    std::vector<int> getAlmost(int n);

private:
    std::vector<int> random_full;
    std::vector<int> reverse_full;
    std::vector<int> almost_full;
    std::mt19937_64 rng;
};

#endif // ARRAY_GENERATOR_H
