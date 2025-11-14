#include "SortTester.h"
#include "SortAlgorithms.h"
#include <chrono>

using namespace std;

long long measureStdMerge(const vector<int>& base, int repeats) {
    long long total = 0;
    for (int k = 0; k < repeats; ++k) {
        vector<int> a = base;
        auto start = chrono::high_resolution_clock::now();
        mergeSort(a);
        auto elapsed = chrono::high_resolution_clock::now() - start;
        total += chrono::duration_cast<chrono::microseconds>(elapsed).count();
    }
    return total / repeats;
}

long long measureHybridMerge(const vector<int>& base, int threshold, int repeats) {
    long long total = 0;
    for (int k = 0; k < repeats; ++k) {
        vector<int> a = base;
        auto start = chrono::high_resolution_clock::now();
        mergeSortHybrid(a, threshold);
        auto elapsed = chrono::high_resolution_clock::now() - start;
        total += chrono::duration_cast<chrono::microseconds>(elapsed).count();
    }
    return total / repeats;
}



