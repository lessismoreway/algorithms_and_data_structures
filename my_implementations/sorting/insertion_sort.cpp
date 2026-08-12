// the implementation of insertion sort

#include <iostream>
#include <vector>
#include <utility>

using std::cin, std::cout, std::vector, std::swap;

int main()
{
    size_t n{};
    cin >> n;
    vector<int> arr(n);
    for (size_t i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    for (size_t i = 0; i < n; i++)
    {
        size_t j{i};
        while (j > 0 && arr[j] < arr[j - 1])
        {
            swap(arr[j], arr[j - 1]);
            j--;
        }
    }
    for (size_t i = 0; i < n; i++)
    {
        cout << arr[i] << ' ';
    }
    cout << '\n';
    return 0;
}