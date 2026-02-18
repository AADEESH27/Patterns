#include <iostream>
#include <vector>
#include <unordered_map>

int countSubarraySumDivisibleByK(const std::vector<int> input, int k);

int main()
{
    std::vector<int> input = {-57, 891, 753, 976, 932, 488, 283, 580, 151, -96, 935, 67, 943, 843, 50, 426, 993, 539, 144, 628, 152, 625, 1, 70, 209, 725, 698, 131, 928, 942, 13, 680, 555};
    int k = 18;
    std::cout << countSubarraySumDivisibleByK(input, k) << "\n";
    return 0;
}

int countSubarraySumDivisibleByK(const std::vector<int> input, int k)
{
    int count = 0;
    std::unordered_map<int, int> modK_lookup;
    modK_lookup[0] = 1;
    int pre_sum = 0;
    int size = input.size();
    for (int i = 0; i < size; i++)
    {
        pre_sum += input[i];
        // if sum is -ve don't forget to handle -ve mod
        int question_to_ask = pre_sum % k;
        if (question_to_ask < 0)
        {
            question_to_ask += k;
        }
        if (modK_lookup.find(question_to_ask) != modK_lookup.end())
        {
            count += modK_lookup[question_to_ask];
        }
        modK_lookup[question_to_ask]++;
    }
    return count;
}