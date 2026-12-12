#include <string>

using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        int begin = 0;
        int end = s.size() - 1;

        while (end > begin)
        {
            char left = getValid(s[begin]);
            char right = getValid(s[end]);
            if (left != 0 && right != 0)
            {
                if (left == right)
                {
                    begin++;
                    end--;
                }
                else
                    return false;
            }
            if(left == 0)
                begin++;
            if (right == 0)
                end--;
        }
        return true;
    }

    constexpr inline char getValid(char c)
    {
        if ((c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
            return c;
        else if (c >= 'A' && c <= 'Z')
            return c + 32;
        else
            return 0;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    std::cout << s.isPalindrome("aba") << '\n';
    return 0;
}