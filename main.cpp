#include <iostream>
#include <random>
#include <vector>

int size = 10000;

std::vector<int> generateList()
{
    std::vector<int> list;

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution dis(0, 10000);

    for (int i = 0; i < size; i++)
        list.push_back(dis(gen));


    return list;
}

void bubbleSort(std::vector<int>& v) {
    int n = v.size();
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (v[j] > v[j + 1])
                    std::swap(v[j], v[j + 1]);
        }
    }
}

int binarySearch(const std::vector<int>& v, int target)
{
    int low = 0, high = v.size() - 1;
    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (v[mid] == target)
            return mid;
        else if (v[mid] < target)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}


int main()
{
    std::vector<int> list = generateList();
    bubbleSort(list);

    int pos = binarySearch(list, 2382);
    if (pos != -1)
        std::cout << "Found at index " << pos << "\n";
    else
        std::cout << "Not found\n";

    return 0;
}