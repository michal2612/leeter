#include <string>
#include <vector>

using namespace std;

// Given two strings needle and haystack, return the index of the first occurrence of needle in haystack, or -1 if needle is not part of haystack.
// Use KLM algorithm

class Solution {
public:
    int strStr(string haystack, string needle) {
        if (needle.empty()) return 0;
        int p = 0; int q = 0;
        vector<int> lps(needle.size()); // Longest Proper Prefix
        lps[0] = 0;
        auto len = 0;
        // fill lps
        for(int i = 1; i < needle.size();)
        {
            if (needle[len] == needle[i])
            {
                lps[i] = ++len;
                i++;
            }
            else
            {
                if (len == 0)
                    i++;
                else
                    len = lps[len - 1];
            }
        }

        // second loop
        while (q < haystack.size())
        {
            if (haystack[q] == needle[p])
            {
                p++;
                if (p == needle.size())
                    return q - p + 1;
                q++;
            }
            else
            {
                if (p == 0)
                    q++;
                else
                    p = lps[p-1];
            }
        }
        return -1;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    std::cout << s.strStr("ababc", "abc") << '\n';
    return 0;
}