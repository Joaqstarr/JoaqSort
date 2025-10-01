#include "JoaqSort.h"
#include <algorithm>


extern "C" {
    void JoaqSort(int a[], int length) {
        std::sort(a, a + length);
    }
}