#include <set>
#include <vector>

using namespace std;

// in-place algorithm to remove duplicates and move unique values to the left
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        set<int> unique {};
        for (int i = 0; i < nums.size(); i++)
        {
            if (unique.find(nums[i]) == unique.end())
            {
                unique.insert(nums[i]);
                nums[unique.size() - 1] = nums[i];
            }
        }
        return unique.size();
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    std::vector<int> nums { 1, 1, 1, 2};
    std::cout << s.removeDuplicates(nums) << '\n' << "Numbers: " << '\n';
    
    for (auto& n : nums)
    {
        std::cout << n << '\n';
    }
    return 0;
}