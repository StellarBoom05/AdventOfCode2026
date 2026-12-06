#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    int num;
    std::vector<int> list;

    while (std::cin >> num) {
        list.push_back(num);
    }

    std::sort(list.begin(), list.end());

    for (int num : list) {
        std::cout << num << " ";
    }

    return 0;
}

