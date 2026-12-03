#include <string>

using namespace std;

class Solution {
public:
    int strStr(string haystack, string needle) {
        int p = 0; int q = 0;
        while (q < haystack.size())
        {
            if (haystack[q] == needle[p])
            {
                p++;
                if (p == needle.size())
                    return q - p + 1;
            }
            else
            {
                q -= p;
                p = 0;
            }
            q++;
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