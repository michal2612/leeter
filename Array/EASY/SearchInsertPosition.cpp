#include <vector>

using namespace std;

// Given a sorted array of distinct integers and a target value, return the index if the target is found. 
// If not, return the index where it would be if it were inserted in order.

// You must write an algorithm with O(log n) runtime complexity.
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        while (low <= high)
        {
            int mid = (high-low) / 2 + low;
            if (nums[mid] == target)
                return mid;
            if (nums[mid] > target)
                high = mid - 1;
            else
                low = mid + 1;
        }
        return low >= 0 ? low : high;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    vector<int> items { 1,3,5,6};
    std::cout << s.searchInsert(items, 7) << '\n';
    return 0;
}