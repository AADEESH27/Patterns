/*
    Floor = The floor of x is the largest element in the array which is smaller than or equal to x.
    Ceil =  The ceiling of x is the smallest element in the array greater than or equal to x
*/

#include <iostream>
#include <vector>

int floor(const std::vector<int> &input, int target);
int ceil(const std::vector<int> &input, int target);

int main()
{
    std::vector<int> input = {3, 4, 4, 7, 8, 10};
    int target = 5;
    if (input.size() == 0)
    {
        std::cout << "Input is empty\n";
        return 0;
    }
    std::cout << floor(input, target) << "\n";
    std::cout << ceil(input, target) << "\n";
    return 0;
}

int floor(const std::vector<int> &input, int target)
{
    int ans = -1;
    int left = 0;
    int right = input.size() - 1;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] <= target)
        {
            ans = input[guess];
            left = guess + 1;
        }
        else
        {
            right = guess - 1;
        }
    }
    return ans;
}

int ceil(const std::vector<int> &input, int target)
{
    int ans = -1;
    int left = 0;
    int right = input.size() - 1;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] >= target)
        {
            ans = input[guess];
            right = guess - 1;
        }
        else
        {
            left = guess + 1;
        }
    }
    return ans;
}