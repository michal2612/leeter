#include <string>
#include <stack>

using namespace std;

// Given a string s containing just the characters '(', ')', '{', '}', '[' and ']', 
// determine if the input string is valid.

class Solution {
    public:
        bool isValid(string s) {
            stack<char> left{};
            for (auto& item : s)
            {
                if (item == '{' || item == '[' || item == '(')
                    left.push(item);
                else if (item == '}' && left.size() > 0 && left.top() == '{')
                    left.pop();
                else if (item == ']' && left.size() > 0 && left.top() == '[')
                    left.pop();
                else if (item == ')' && left.size() > 0 && left.top() == '(')
                    left.pop();
                else
                    return false;
            }
            return left.size() == 0;
        }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    auto result = s.isValid("(((((})))))");
    std::cout << "Result: " << result << '\n';
    return 0;
}