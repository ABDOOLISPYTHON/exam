#include <iostream>
#include <cmath>
#include "practis.hpp"



namespace mtx {
    void inputArray(int arr[][n], int size) {
        for(int i = 0; i < size; i++) {
            for(int j = 0; j < size; j++) {
                std::cin >> arr[i][j];
            }
        }

    }


    bool isSimple(int y) {
        int x = abs(y);
        if(x < 2) return false;
        for(int i = 2; i <= sqrt(x); i++) {
            if(x % i == 0) {
                return false;
            }
        }
        return true;
    }

    bool isSimpleArray(const int arr[][n], int size) {
        for(int i = 0; i < size; i++) {
            for(int j = 0; j < size;j++) {
                if(isSimple(arr[i][j])) {
                    return true;
                }
            }
        }
        return false;
    }
    bool isMatrix(const int arr[][n], int size) {
    
        for(int x = 0; x < size - 1; x++) {
            for(int y = x + 1; y < size; y++) {
                bool check = true;
                for(int i = 0; i < size; i++) {
                    if(arr[i][x] != arr[i][y]) {
                        check = false;
                        break;
                    }
                }
                if (check) {
                    return true;
                }
            }

        }
        return false;
    }

    int isSum(const int arr[][n], int size, int elm) {
        int sum = 0;
        for(int j = 0; j < size; j++)  {
            sum = sum + abs(arr[elm][j]);
        }
        return sum;
    }
    void sortArray(int arr[][n], int size) {
        for(int i = 0; i < size - 1; i++) {
            bool check = false;
            for(int j = 0; j < size - 1 - i; j++) {
                if(isSum(arr, size, j) > isSum(arr, size, j + 1)) {
                    check = true;
                    for(int k = 0; k < size; k++) {
                        int a = arr[j][k];
                        arr[j][k] = arr[j + 1][k];
                        arr[j + 1][k] = a;
                    }
                    if(!check) break;
                }
            }
        }
    }

    void printArray(const int arr[][n], int size) {
        for(int i = 0; i < size; i++) {
            for(int j = 0; j < size; j++) {
                std::cout << arr[i][j] << " ";
            }
            std::cout << std::endl;
        
        }   
    }

}