
#include "catch.hpp"
#include "shell_sort.h"

TEST_CASE("ShellSort Sorts Regular Array", "[shell]") {
    int arr[] = { 5, 2, 8, 1, 9 };
    int expected[] = { 1, 2, 5, 8, 9 };
    shellSort(arr, 5);

    for (int i = 0; i < 5; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("ShellSort Handles Single Element", "[shell]") {
    int arr[] = { 42 };
    shellSort(arr, 1);
    REQUIRE(arr[0] == 42);
}

TEST_CASE("ShellSort Sorts Array #25", "[shell]") {
    int arr[] = { 11, 1, 15, 8, 4, 20, 10, 3 };
    int expected[] = { 1, 3, 4, 8, 10, 11, 15, 20 };
    shellSort(arr, 8);

    for (int i = 0; i < 8; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("ShellSort Sorts Reverse Order", "[shell]") {
    int arr[] = { 10, 9, 8, 7, 6, 5, 4, 3, 2, 1 };
    int expected[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    shellSort(arr, 10);

    for (int i = 0; i < 10; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}

TEST_CASE("ShellSort Works With Double", "[shell]") {
    double arr[] = { 3.14, 1.41, 2.71, 0.57 };
    double expected[] = { 0.57, 1.41, 2.71, 3.14 };
    shellSort(arr, 4);

    for (int i = 0; i < 4; i++) {
        REQUIRE(arr[i] == expected[i]);
    }
}