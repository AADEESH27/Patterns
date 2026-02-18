/*
    i < j
    arr[i] > arr[j]
*/

#include <iostream>
#include <vector>

long long countInversions(std::vector<int> &input);
void mergeSort(std::vector<int> &input, int start, int end, long long &count);
void merge(std::vector<int> &input, int start, int mid, int end, long long &count);

int main()
{
    std::vector<int> input = {4, 3, 2, 1};
    std::cout << countInversions(input) << "\n";
    return 0;
}

long long countInversions(std::vector<int> &input)
{
    long long count = 0;
    int size = input.size();
    mergeSort(input, 0, size - 1, count);
    return count;
}

void mergeSort(std::vector<int> &input, int start, int end, long long &count)
{
    if (start >= end)
    {
        return;
    }
    int mid = start + (end - start) / 2;
    mergeSort(input, start, mid, count);
    mergeSort(input, mid + 1, end, count);
    merge(input, start, mid, end, count);
    return;
}

void merge(std::vector<int> &input, int start, int mid, int end, long long &count)
{
    int i = start;
    int j = mid + 1;
    while (i <= mid && j <= end)
    {
        if (input[i] > input[j])
        {
            count += mid - i + 1;
            j++;
        }
        else
        {
            i++;
        }
    }
    i = start;
    j = mid + 1;
    std::vector<int> temp;
    while (i <= mid && j <= end)
    {
        if (input[i] <= input[j])
        {
            temp.push_back(input[i]);
            i++;
        }
        else
        {
            temp.push_back(input[j]);
            j++;
        }
    }
    while (i <= mid)
    {
        temp.push_back(input[i]);
        i++;
    }
    while (j <= end)
    {
        temp.push_back(input[j]);
        j++;
    }
    for (int i = start; i <= end; i++)
    {
        input[i] = temp[i - start];
    }
    return;
}