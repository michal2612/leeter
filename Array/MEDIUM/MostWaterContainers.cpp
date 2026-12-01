#include <vector>

using namespace std;

// You are given an integer array height of length n. There are n vertical lines drawn such that 
// the two endpoints of the ith line are (i, 0) and (i, height[i]).
// Find two lines that together with the x-axis form a container, such that the container contains the most water.
// Return the maximum amount of water a container can store.

class Solution {
public:
   int maxArea(vector<int>& height)
   {
        int begin = 0;
        int end = height.size() - 1;
        int max = 0;
        while (begin < end)
        {
            auto heightMax = (end - begin) * (height[begin] > height[end] ? height[end] : height[begin]);
            if (heightMax > max)
            {
                max = heightMax;
            }
            if (height[begin] < height[end])
            {
                begin++;
            }
            else
            {
                end--;
            }
        }
        return max;
   }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    std::vector<int> buckets { 1, 2, 4, 3 };
    auto result = s.maxArea(buckets);
    std::cout << result << '\n';
    return 0;
}