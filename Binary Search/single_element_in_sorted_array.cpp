#include <iostream>
#include <vector>

int singleElementInSortedArray(const std::vector<int> &input);

int main()
{
    std::vector<int> input = {1, 1, 2, 2, 3, 3, 4, 5, 5, 6, 6};
    std::cout << singleElementInSortedArray(input) << "\n";
    return 0;
}

int singleElementInSortedArray(const std::vector<int> &input)
{
    // Why these test cases are handled is because we will be checking guess - 1 and guess + 1 so to prevent out of bounds we check these
    int size = input.size();
    if (size == 1)
        return input[0];
    if (input[0] != input[1])
        return input[0];
    if (input[size - 1] != input[size - 2])
        return input[size - 1];
    int left = 1;
    int right = size - 2;
    while (left <= right)
    {
        int guess = left + (right - left) / 2;
        if (input[guess] != input[guess - 1] && input[guess] != input[guess + 1])
        {
            return input[guess];
        }

        // eliminate left half
        else if ((guess % 2 == 1 && input[guess] == input[guess - 1]) || (guess % 2 == 0 && input[guess] == input[guess + 1]))
        {
            left = guess + 1;
        }
        else
        {
            right = guess - 1;
        }
    }
    return -1;
}
