#include <string>

using namespace std;

class Solution {
public:
    int scoreOfString(string s) {
        int result = 0;
        for (auto& i : s)
        {
            result += i;
        }
        return result;
    }
};


#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    std::cout << s.scoreOfString("hello") << '\n';
    return 0;
}