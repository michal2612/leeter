#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> set1(nums1.begin(), nums1.end());
        vector<int> solution;
        for (int i : nums2)
        {
            if (set1.find(i) != set1.end())
                solution.emplace_back(i);
                set1.erase(i);
        }
        return solution;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    vector<int> a { 3, 4, 5};
    vector<int> b { 4, 4, 5, 6};
    auto solution = s.intersection(a, b);

    for (auto& v : solution)
    {
        std::cout << v << '\n';
    }
    return 0;
}