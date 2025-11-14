#include <iostream>
#include "ArrayGenerator.h"
#include "SortTester.h"

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ArrayGenerator gen(100000, 6000);

    vector<int> sizes;
    for (int n = 500; n <= 100000; n += 100) {
        sizes.push_back(n);
    }

    vector<int> thresholds = {5, 10, 20, 30, 50};
    int repeats = 5;

    cout << "type,n,std_us";
    for (int T : thresholds) {
        cout << ",hybrid_T" << T;
    }
    cout << "\n";

    for (string tp : {"random", "reverse", "almost"}) {
        for (int n : sizes) {
            vector<int> base =
                tp == "random" ? gen.getRandom(n) :
                tp == "reverse" ? gen.getReverse(n) :
                                    gen.getAlmost(n);

            long long t_std = measureStdMerge(base, repeats);
            cout << tp << "," << n << "," << t_std;

            for (int T : thresholds) {
                long long t_h = measureHybridMerge(base, T, repeats);
                cout << "," << t_h;
            }
            cout << "\n";
        }
    }

    return 0;
}

