#define CATCH_CONFIG_MAIN
#include "catch.hpp"
#include "quick_sort.h"

TEST_CASE("QuickSort Sorts Regular Array", "[quick]") {
    int arr[] = { 5, 2, 8, 1, 9 };
    int expected[] = { 1, 2, 5, 8, 9 };
    quickSort(arr, 5);

    for (int i = 0; i < 5; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("QuickSort Handles Single Element", "[quick]") {
    int arr[] = { 42 };
    quickSort(arr, 1);
    REQUIRE(arr[0] == 42);
}

TEST_CASE("QuickSort Sorts Array #25", "[quick]") {
    int arr[] = { 11, 1, 15, 8, 4, 20, 10, 3 };
    int expected[] = { 1, 3, 4, 8, 10, 11, 15, 20 };
    quickSort(arr, 8);

    for (int i = 0; i < 8; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("QuickSort Sorts Already Sorted", "[quick]") {
    int arr[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int expected[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    quickSort(arr, 10);

    for (int i = 0; i < 10; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("QuickSort Works With Double", "[quick]") {
    double arr[] = { 3.14, 1.41, 2.71, 0.57 };
    double expected[] = { 0.57, 1.41, 2.71, 3.14 };
    quickSort(arr, 4);

    for (int i = 0; i < 4; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("QuickSort Sorts Large Array", "[quick]") {
    int arr[] = { 64, 34, 25, 12, 22, 11, 90, 88, 76, 54, 32, 21, 19, 17, 15 };
    int expected[] = { 11, 12, 15, 17, 19, 21, 22, 25, 32, 34, 54, 64, 76, 88, 90 };
    quickSort(arr, 15);

    for (int i = 0; i < 15; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}