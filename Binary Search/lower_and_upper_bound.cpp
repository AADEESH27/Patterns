/*
    Lower Bound: smallest index/element which is not less than the given target
    Upper Bound: smallest index/element which is greater than the given target
*/

#include <iostream>
#include <vector>

int lowerBound(const std::vector<int> &input, int target);
int upperBound(const std::vector<int> &input, int target);

int main()
{
    std::vector<int> input = {1, 2, 2, 2, 3, 3, 5};
    int target = 2;
    if (input.size() == 0)
    {
        std::cout << "Input is empty\n";
        return 0;
    }
    std::cout << lowerBound(input, target) << "\n";
    std::cout << upperBound(input, target) << "\n";
    return 0;
}

int lowerBound(const std::vector<int> &input, int target)
{
    int left = 0;
    int right = input.size() - 1;
    int result = -1;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] >= target)
        {
            result = guess;
            right = guess - 1;
        }
        else
        {
            left = guess + 1;
        }
    }
    return result;
}

int upperBound(const std::vector<int> &input, int target)
{
    int left = 0;
    int right = input.size() - 1;
    int result = -1;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] <= target)
        {
            left = guess + 1;
        }
        else
        {
            result = guess;
            right = guess - 1;
        }
    }
    return result;
}