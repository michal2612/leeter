#include <string>
#include <map>

using namespace std;

// Convert roman to int.

class Solution {
public:
    inline int toInt(char c)
    {
        switch(c)
        {
            case 'I': return 1;
            case 'V': return 5;
            case 'X': return 10;
            case 'L': return 50;
            case 'C': return 100;
            case 'D': return 500;
            case 'M': return 1000;
            default: return 0;
        }
    }

    int romanToInt(string s) {
        if (s.size() == 0) return 0;
        int sum = toInt(s[s.size() - 1]); // XIV
        int previous = sum; // 5
        for (int i = s.size() - 2; i >= 0; i--)
        {
            auto val = toInt(s[i]);
            if (previous > val)
            {
                sum -= val;
            }
            else
            {
                sum += val;
            }
            previous = val;
        }
        return sum;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    std::cout << s.romanToInt("MCMXCIV") << '\n';
    return 0;
}