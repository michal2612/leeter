#include <string>
#include <stack>

using namespace std;

class Solution {
public:
    int longestValidParentheses(string s) {
        bool waitingForClosing = false;
        int maxLength = 0;
        int currentLength = 0;
        for (char currentChar : s)
        {
            if (currentChar == '(')
            {
                if (waitingForClosing)
                {
                    maxLength = maxLength > currentLength ? maxLength : currentLength;
                    currentLength = 0;
                }
                waitingForClosing = true;
            }
            else // )
            {
                if (waitingForClosing)
                {
                    currentLength += 2;
                    waitingForClosing = false;
                }
                else
                {
                    maxLength = maxLength > currentLength ? maxLength : currentLength;
                    currentLength = 0;
                }
            }
        }
        return maxLength > currentLength ? maxLength : currentLength;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    Solution s{};
    std::cout << "EXPECT 2: " << s.longestValidParentheses("(()") << '\n';
    std::cout << "EXPECT 4: " << s.longestValidParentheses(")()())") << '\n';
    std::cout << "EXPECT 0: " << s.longestValidParentheses("(") << '\n';
    std::cout << "EXPECT 0: " << s.longestValidParentheses(")") << '\n';
    std::cout << "EXPECT 0: " << s.longestValidParentheses(")))") << '\n';
    std::cout << "EXPECT 0: " << s.longestValidParentheses("(((") << '\n';
    std::cout << "EXPECT 0: " << s.longestValidParentheses("") << '\n';
    std::cout << "EXPECT 2: " << s.longestValidParentheses("()(()") << '\n';
    return 0;
}