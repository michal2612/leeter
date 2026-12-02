#include <vector>

using namespace std;

// Given an integer array nums and an integer val, remove all occurrences of val in nums in-place.
// The order of the elements may be changed. Then return the number of elements in nums which are not equal to val.

class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        int p = 0; int q = 0;
        while (q < nums.size())
        {
            if(nums[q] != val)
            {
                nums[p] = nums[q];
                p++;
            }
            q++;
        }
        return p;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    vector<int> items { 1,2};
    std::cout << s.removeElement(items, 2) << '\n';
    std::cout << "--------" << '\n';

    for (auto& item : items)
    {
        std::cout << item << '\n';
    }
    return 0;
}