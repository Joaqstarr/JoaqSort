#pragma once

#define JOAQSORT_API __declspec(dllexport) 

extern "C" {
    JOAQSORT_API void JoaqSort(int a[], int length);
}