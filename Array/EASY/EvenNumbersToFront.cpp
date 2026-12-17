#include <vector>

using namespace std;

class Solution {
public:
    vector<int> sortArrayByParity(vector<int>& nums) {
        int start = 0;
        int end = nums.size() - 1;
        while(end > start)
        {
            if (nums[end] % 2 == 0) // even
            {
                if (nums[start] % 2 != 0)
                {
                    std::swap(nums[start], nums[end]);
                    end--;
                }
                start++;
            }
            else
            {
                end--;
            }
        }
        return nums;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    vector<int> numbers { 2, 3};
    Solution s{};
    auto nums = s.sortArrayByParity(numbers);
    std::cout << "[ ";
    for(int& i : nums)
    {
        std::cout << i << " ";
    }
    std::cout << " ]" << '\n';
    return 0;
}