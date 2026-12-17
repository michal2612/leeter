#include <vector>

using namespace std;

class Solution {
public:
    vector<int> sortArrayByParityII(vector<int>& nums) {
        int evenIndex = 0;
        int oddIndex = 1;
        while(evenIndex < nums.size() && oddIndex < nums.size())
        {
            if (nums[evenIndex] % 2 != 0)
            {
                if (nums[oddIndex] % 2 == 0)
                {
                    std::swap(nums[evenIndex], nums[oddIndex]);
                    oddIndex += 2;
                    evenIndex +=2;
                }
                else
                {
                    oddIndex += 2;
                }
            }
            else
            {
                evenIndex += 2;
            }
        }
        return nums;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    vector<int> nums { 3, 2, 5, 4};
    Solution s{};
    auto result = s.sortArrayByParityII(nums);
    for (auto& item : result)
    {
        std::cout << item << " ";
    }
    std::cout << '\n';
    return 0;
}