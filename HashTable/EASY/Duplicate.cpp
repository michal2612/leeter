#include <vector>
#include <unordered_set>

using namespace std;


class Solution {
public:
   bool containsDuplicate(vector<int>& nums) {
    unordered_set<int> found;
    found.reserve(nums.size());
    for (auto& i : nums)
    {
        if(!found.insert(i).second)
        {
            return true;
        }
        found.emplace(i);
    }
    return false;
   }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    vector<int> nums { 3, 2, 3};
    std::cout << s.containsDuplicate(nums) << '\n';
    return 0;
}