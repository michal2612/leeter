#include <string>
#include <vector>

using namespace std;

// A permutation perm of n + 1 integers of all the integers in the range [0, n] can be represented as a string s of length n where:

//    s[i] == 'I' if perm[i] < perm[i + 1], and
//    s[i] == 'D' if perm[i] > perm[i + 1].

// Given a string s, reconstruct the permutation perm and return it. If there are multiple valid permutations perm, return any of them.

class Solution {
public:
vector<int> diStringMatch(string s) {
        int start = 0;
        int end = s.size();
        std::vector<int> result;
        result.reserve(s.size() + 1);
        for (auto c : s)
        {
            if (c == 'I')
            {
                result.emplace_back(start++);
            }
            else
            {
                result.emplace_back(end--);
            }
        }
        result.emplace_back(end);
        return result;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    for (auto& item : s.diStringMatch("DDI"))
    {
        std::cout << item << ' ';
    }
    return 0;
}