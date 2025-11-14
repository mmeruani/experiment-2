#include "SortAlgorithms.h"
#include <vector>

using namespace std;

namespace {
vector<int> buf;

void merge_std(vector<int>& a, int l, int mid, int r) {
    for (int i = l; i <= r; ++i) {
        buf[i] = a[i];
    }

    int i = l;
    int j = mid + 1;
    int k = l;
    while (i <= mid && j <= r) {
        if (buf[i] <= buf[j]) {
            a[k++] = buf[i++];
        }
        else {
            a[k++] = buf[j++];
        }
    }
    while (i <= mid) {
        a[k++] = buf[i++];
    }
    while (j <= r) {
        a[k++] = buf[j++];
    }
}

void mergeSortRec(vector<int>& a, int l, int r) {
    if (l >= r) {
        return;
    }
    int mid = (l + r) >> 1;
    mergeSortRec(a, l, mid);
    mergeSortRec(a, mid + 1, r);
    merge_std(a, l, mid, r);
}

void insertion_sort(vector<int>& a, int l, int r) {
    for (int i = l + 1; i <= r; ++i) {
        int key = a[i];
        int j = i - 1;
        while (j >= l && a[j] > key) {
            a[j + 1] = a[j];
            --j;
        }
        a[j + 1] = key;
    }
}


void merge_hybrid(vector<int>& a, int l, int mid, int r) {
    for (int i = l; i <= r; ++i) {
        buf[i] = a[i];
    }

    int i = l;
    int j = mid + 1;
    int k = l;
    while (i <= mid && j <= r) {
        if (buf[i] <= buf[j]) {
            a[k++] = buf[i++];
        }
        else {
            a[k++] = buf[j++];
        }
    }
    while (i <= mid) {
        a[k++] = buf[i++];
    }
    while (j <= r) {
        a[k++] = buf[j++];
    }
}

void mergeSortHybridRec(vector<int>& a, int l, int r, int T) {
    if (r - l + 1 <= T) {
        insertion_sort(a, l, r);
        return;
    }
    int mid = (l + r) >> 1;
    mergeSortHybridRec(a, l, mid, T);
    mergeSortHybridRec(a, mid + 1, r, T);
    merge_hybrid(a, l, mid, r);
}

}

void mergeSort(vector<int>& a) {
    if (a.empty()) {
        return;
    }
    buf.resize(a.size());
    mergeSortRec(a, 0, static_cast<int>(a.size()) - 1);
}

void mergeSortHybrid(vector<int>& a, int threshold) {
    if (a.empty()) {
        return;
    }
    buf.resize(a.size());
    mergeSortHybridRec(a, 0, static_cast<int>(a.size()) - 1, threshold);
}

