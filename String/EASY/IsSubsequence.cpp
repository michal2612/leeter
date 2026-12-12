#include <string>

using namespace std;

//Given two strings s and t, return true if s is a subsequence of t, or false otherwise.

//A subsequence of a string is a new string that is formed from the original string by deleting some (can be none) of the characters without disturbing the relative positions of the remaining characters. (i.e., "ace" is a subsequence of "abcde" while "aec" is not).

class Solution {
public:
    bool isSubsequence(string s, string t) {
        int s_i = 0;
        for(int i = 0; i < t.size() && s.size() > s_i; i++)
        {
            if (t[i] == s[s_i])
            {
                s_i++;
            }
        }
        return s_i == s.size();
    }
};

#include <iostream>

int main()
{
    Solution s{};
    std::cout << s.isSubsequence("abc", "acab") << '\n';
    return 0;
}