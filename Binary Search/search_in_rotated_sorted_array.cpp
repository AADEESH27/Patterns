#include <iostream>
#include <vector>

int serachInRotatedArray(const std::vector<int> &input, const int &target);

int main()
{
    std::vector<int> input = {4, 5, 6, 7, 0, 1, 2};
    int target = 0;
    std::cout << serachInRotatedArray(input, target) << "\n";
    return 0;
}

int serachInRotatedArray(const std::vector<int> &input, const int &target)
{
    int left = 0;
    int right = input.size() - 1;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] == target)
        {
            return guess;
        }
        if (input[left] == input[guess] && input[guess] == input[right])
        {
            left++;
            right--;
            continue;
        }
        else
        {
            // check which half is sorted

            // left half is sorted
            if (input[left] <= input[guess]) // using <= instead of just < because [2,1] left = 2, guess = 2 and if k = 1 in this case just less won't work
            {
                // check if element lies in sorted half
                if (input[left] <= target && target <= input[guess])
                {
                    right = guess - 1;
                }
                else
                {
                    left = guess + 1;
                }
            }

            // right half is sorted
            else
            {
                if (input[guess] <= target && target <= input[right])
                {
                    left = guess + 1;
                }
                else
                {
                    right = guess - 1;
                }
            }
        }
    }
    return -1;
}
