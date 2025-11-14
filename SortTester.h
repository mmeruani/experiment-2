#ifndef SORT_TESTER_H
#define SORT_TESTER_H

#include <vector>

long long measureStdMerge(const std::vector<int>& base, int repeats);
long long measureHybridMerge(const std::vector<int>& base, int threshold, int repeats);

#endif // SORT_TESTER_H
