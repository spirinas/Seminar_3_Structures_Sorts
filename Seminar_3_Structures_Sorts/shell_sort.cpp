#include "shell_sort.h"

template<typename T>
void shellSort(T arr[], int n) {
    for (int gap = n / 2; gap > 0; gap /= 2) {
        for (int i = gap; i < n; i++) {
            T temp = arr[i];
            int j;

            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }

            arr[j] = temp;
        }
    }
}

template void shellSort<int>(int arr[], int n);
template void shellSort<double>(double arr[], int n);
template void shellSort<char>(char arr[], int n);