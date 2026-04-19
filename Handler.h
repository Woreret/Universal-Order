#pragma once
#include <iostream>
#include <array>
#include <vector>
#include <deque>
#include <string>
#include <utility>

template <typename T, std::size_t N, std::size_t M>
std::array<T, N + M> mergeArrays(const std::array<T, N>& arr1, const std::array<T, M>& arr2) {
    std::array<T, N + M> result;
    auto it1 = arr1.begin();
    auto it2 = arr2.begin();
    auto resIt = result.begin();

    while (it1 != arr1.end() && it2 != arr2.end()) {
        if (*it1 < *it2) {
            *resIt = std::move(*it1);
            ++it1;
        } else {
            *resIt = std::move(*it2);
            ++it2;
        }
        ++resIt;
    }

    while (it1 != arr1.end()) {
        *resIt = std::move(*it1);
        ++it1;
        ++resIt;
    }

    while (it2 != arr2.end()) {
        *resIt = std::move(*it2);
        ++it2;
        ++resIt;
    }

    return result;
}

template <typename T>
void partitionVector(std::vector<T>& vec) {
    if (vec.empty()) return;
    
    auto left = vec.begin();
    auto right = vec.end() - 1;

    while (left < right) {
        while (left < right && (*left % 2 == 0)) {
            ++left;
        }
        while (left < right && (*right % 2 != 0)) {
            --right;
        }
        if (left < right) {
            T temp = std::move(*left);
            *left = std::move(*right);
            *right = std::move(temp);
            ++left;
            --right;
        }
    }
}

template <typename T>
bool isPalindrome(const std::deque<T>& deq) {
    if (deq.empty()) return true;

    auto left = deq.begin();
    auto right = deq.end() - 1;

    while (left < right) {
        if (!(*left == *right)) {
            return false;
        }
        ++left;
        --right;
    }

    return true;
}

template <typename Container>
void printContainer(const Container& c, const std::string& name) {
    std::cout << name << ": ";
    for (auto it = c.begin(); it != c.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << "\n";
}
