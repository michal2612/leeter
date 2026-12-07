#include <vector>

using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate;
        int counter = 0;
        for (auto& item : nums)
        {
            if (counter == 0)
            {
                candidate = item;
                counter++;
            }
            else if (candidate == item)
            {
                counter++;
            }
            else
            {
                counter--;
            }
        }
        return candidate;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    vector<int> items { 3,3,3,2,2,2,1};
    std::cout << s.majorityElement(items) << '\n';
    return 0;
}