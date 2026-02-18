#include <iostream>
#include <vector>

int firstOccurrance(const std::vector<int> &input, int target);
int lastOccurrance(const std::vector<int> &input, int target);

int main()
{
    std::vector<int> input = {1, 1, 2, 2, 2, 2, 3};
    int target = 2;
    std::cout << firstOccurrance(input, target);
    std::cout << lastOccurrance(input, target);
    return 0;
}

int firstOccurrance(const std::vector<int> &input, int target)
{
    int left = 0;
    int right = input.size() - 1;
    int result = -1;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] < target)
        {
            left = guess + 1;
        }
        else if (input[guess] > target)
        {
            right = guess - 1;
        }
        else
        {
            result = guess;
            right = guess - 1;
        }
    }
    return result;
}

int lastOccurrance(const std::vector<int> &input, int target)
{
    int left = 0;
    int right = input.size() - 1;
    int result = -1;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] < target)
        {
            left = guess + 1;
        }
        else if (input[guess] > target)
        {
            right = guess - 1;
        }
        else
        {
            result = guess;
            left = guess + 1;
        }
    }
    return result;
}