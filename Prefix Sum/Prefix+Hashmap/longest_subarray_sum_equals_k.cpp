/*
    This pattern follows prefix sum + hashmap pattern
        1. Subarray sum = k
        2. Subarray mod(%) = k
        3. Subarray ^(xor) = k
*/
#include <iostream>
#include <unordered_map>
#include <climits>

int longestSubarraySumEqualsK(int *input, int size, int k);

int main()
{
    int input[6] = {10, 5, 2, 7, 1, 9};
    std::cout << longestSubarraySumEqualsK(input, 6, 15) << "\n";
    return 0;
}

int longestSubarraySumEqualsK(int *input, int size, int k)
{
    int max_length = 0;
    std::unordered_map<int, int> prefix_sum_map;
    prefix_sum_map[0] = -1;
    int prefix_sum = 0;
    int best_start = -1;
    int best_end = -1;
    for (int i = 0; i < size; i++)
    {
        int length = 0;
        prefix_sum += input[i];
        int question_from_map = prefix_sum - k;
        if (prefix_sum_map.find(question_from_map) != prefix_sum_map.end())
        {
            length = i - prefix_sum_map[question_from_map];
            // max_length = std::max(max_length, length); // just for storing length

            // for printing the subarray as well
            if (length > max_length)
            {
                max_length = length;
                best_start = prefix_sum_map[question_from_map] + 1;
                best_end = i;
            }
        }
        if (prefix_sum_map.find(prefix_sum) == prefix_sum_map.end())
        {
            prefix_sum_map[prefix_sum] = i;
        }
    }
    for (int i = best_start; i <= best_end; i++)
    {
        std::cout << input[i] << " ";
    }
    std::cout << "\n";
    return max_length;
}
