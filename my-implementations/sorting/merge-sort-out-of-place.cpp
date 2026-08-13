// implementation out-of-place merge sort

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