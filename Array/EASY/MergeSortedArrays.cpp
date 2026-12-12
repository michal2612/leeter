#include <vector>

using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int lastnums1 = m - 1;
        int lastnums2 = nums2.size() - 1;
        int last = m + n - 1;

        while (lastnums1 >= 0 && lastnums2 >= 0)
        {
            if (nums1[lastnums1] > nums2[lastnums2])
            {
                nums1[last] = nums1[lastnums1--];
            }
            else
            {
                nums1[last] = nums2[lastnums2--];
            }
            last--;
        }
        while(lastnums2 >= 0) { nums1[last--] = nums2[lastnums2--]; }
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    vector<int> a { 1, 2, 3, 0, 0, 0};
    vector<int> b { 2, 3, 4};
    s.merge(a, 3, b, b.size());
    std::cout << "[ ";
    for(auto& i : a)
    {
        std::cout << i << ' ';
    }
    std::cout << " ]" << std::endl;
    return 0;
}