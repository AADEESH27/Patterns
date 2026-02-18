#include <iostream>
#include <vector>
#include <climits>

int majorityElementGreaterThanNby2(const std::vector<int> &input);
std::vector<int> majorityElementGreaterThanNby3(const std::vector<int> &input);

int main()
{
    std::vector<int> input = {2, 2, 1, 1, 1, 2, 2};
    std::cout << majorityElementGreaterThanNby2(input) << "\n";
    std::vector<int> result = majorityElementGreaterThanNby3(input);
    return 0;
}

int majorityElementGreaterThanNby2(const std::vector<int> &input)
{
    int candidate = INT_MIN;
    int count = 0;
    for (int i = 0; i < input.size(); i++)
    {
        if (count == 0)
        {
            candidate = input[i];
            count = 1;
        }
        else if (input[i] != candidate)
        {
            count--;
        }
        else
        {
            count++;
        }
    }
    return candidate;
}

std::vector<int> majorityElementGreaterThanNby3(const std::vector<int> &input)
{
    int size = input.size();
    int candidate1 = INT_MIN;
    int candidate2 = INT_MIN;
    int count1 = 0;
    int count2 = 0;
    for (int i = 0; i < size; i++)
    {
        if (count1 == 0 && input[i] != candidate2)
        {
            candidate1 = input[i];
            count1 = 1;
        }
        else if (count2 == 0 && input[i] != candidate1)
        {
            candidate2 = input[i];
            count2 = 1;
        }
        else if (input[i] == candidate1)
        {
            count1++;
        }
        else if (input[i] == candidate2)
        {
            count2++;
        }
        else
        {
            count1--;
            count2--;
        }
    }
    count1 = 0;
    count2 = 0;
    for (int i = 0; i < size; i++)
    {
        if (input[i] == candidate1)
            count1++;
        if (input[i] == candidate2)
            count2++;
    }
    std::vector<int> result;
    if (count1 > size / 3)
    {
        result.push_back(candidate1);
    }
    if (count2 > size / 3)
    {
        result.push_back(candidate2);
    }
    return result;
}
