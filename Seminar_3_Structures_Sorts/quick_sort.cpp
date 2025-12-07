#include "quick_sort.h"

template<typename T>
int partition(T arr[], int low, int high) {
    T pivot = arr[high];
    int i = low - 1;

    for (int j = low; j <= high - 1; j++) {
        if (arr[j] <= pivot) {
            i++;
            T temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }

    T temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;

    return i + 1;
}

template<typename T>
void quickSortRecursive(T arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);

        quickSortRecursive(arr, low, pi - 1);
        quickSortRecursive(arr, pi + 1, high);
    }
}

template<typename T>
void quickSort(T arr[], int n) {
    if (n <= 1) return;
    quickSortRecursive(arr, 0, n - 1);
}

template void quickSort<int>(int arr[], int n);
template void quickSort<double>(double arr[], int n);
template void quickSort<char>(char arr[], int n);