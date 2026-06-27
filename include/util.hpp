#pragma once
#include <array>
#include <iostream>
#include <format>

int adder(int x, int y);

int get_random_number(int lower, int upper);

template <size_t N>
bool is_sorted_low_high(const std::array<int, N>& arr) {
    int previous = arr[0];
    for (int i = 1; i < N; i++) {
        if (previous > arr[i]) {
            std::cout << std::format("Failed at idx {}, with {} and {}\n", i, previous, arr[i]);
            return false;
        }
        previous = arr[i];
    }
    return true;
}
