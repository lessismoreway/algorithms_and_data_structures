// A. Simple sort
// time limit per test2 seconds
// memory limit per test64 megabytes
// In this problem, you need to implement any sorting algorithm, running in O(nlogn)
//  time. It is forbidden to use sorting and data structures built into the language.

// Given an array of integers. Your task is to sort it in non-decreasing order.

// Input
// The first line contains the integer n
//  (1≤n≤100000
// ), the number of elements in the array. The second line contains n
//  integers whose absolute value does not exceed 109
// .

// Output
// Output the same array in non-decreasing order.

// Example
// InputCopy
// 10
// 1 8 2 1 4 7 3 2 3 6
// OutputCopy
// 1 1 2 2 3 3 4 6 7 8 



#include <iostream>
#include <vector>
#include <cstddef>

using std::cin, std::cout, std::vector, std::size_t;

vector<int> merge(const vector<int>& left, const vector<int>& right) {
    vector<int> result;
    result.reserve(left.size() + right.size());
    
    size_t i {};
    size_t j {};

    while (i < left.size() || j < right.size()) {
        if (i == left.size() || (j < right.size() && right[j] < left[i])) {
            result.push_back(right[j++]);
        } else {
            result.push_back(left[i++]);
        }
    }
    return result;
}

vector<int> merge_sort(const vector<int>& arr) {
    if (arr.size() < 2) {
        return arr;
    } else {
        size_t mid {arr.size() / 2};
        vector<int> left_half(arr.begin(), arr.begin() + mid);
        vector<int> right_half(arr.begin() + mid, arr.end());
        return merge(merge_sort(left_half), merge_sort(right_half));
    }
}

int main() {
    size_t n{};
    cin >> n;
    vector<int> arr(n);
    for (size_t i = 0; i < n; ++i)
    {
        cin >> arr[i];
    }
    auto sorted_arr {merge_sort(arr)};
    for (size_t i = 0; i < sorted_arr.size(); ++i)
    {
        cout << sorted_arr[i] << ' ';
    }
    cout << '\n';
    return 0;
}