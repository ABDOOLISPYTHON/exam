#pragma once


const int n = 100;

namespace mtx  {
    void inputArray(int arr[][n], int size);
    void printArray(const int arr[][n], int size);
    bool isSimpleArray(const int arr[][n], int size);
    bool isMatrix(const int arr[][n], int size);
    void sortArray(int arr[][n], int size);
}
