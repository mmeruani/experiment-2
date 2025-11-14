#include "ArrayGenerator.h"
#include <algorithm>

ArrayGenerator::ArrayGenerator(int max_n, int max_val) : random_full(max_n), reverse_full(max_n), almost_full(max_n), rng(123456789)
{
    std::uniform_int_distribution<int> dist(0, max_val);
    for (int i = 0; i < max_n; ++i) {
        random_full[i] = dist(rng);
    }

    reverse_full = random_full;
    std::sort(reverse_full.begin(), reverse_full.end(), std::greater<int>());

    almost_full = random_full;
    std::sort(almost_full.begin(), almost_full.end());
    for (int k = 0; k < 500; ++k) {
        int i = rng() % max_n;
        int j = rng() % max_n;
        std::swap(almost_full[i], almost_full[j]);
    }
}

std::vector<int> ArrayGenerator::getRandom(int n) {
    return {random_full.begin(), random_full.begin() + n};
}
std::vector<int> ArrayGenerator::getReverse(int n) {
    return {reverse_full.begin(), reverse_full.begin() + n};
}
std::vector<int> ArrayGenerator::getAlmost(int n) {
    return {almost_full.begin(), almost_full.begin() + n};
}
