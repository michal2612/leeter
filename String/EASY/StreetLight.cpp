#include <string>

using namespace std;

constexpr const char* red = "RED";
constexpr const char* green = "GREEN";
constexpr const char* orange = "ORANGE";
constexpr const char* invalid = "INVALID";

class Solution
{
public:
    std::string trafficSignal(int timer) {
        if (timer == 0)
            return green;
        if (timer == 30)
            return orange;
        if (timer > 30 && timer <= 90)
            return red;
        return invalid;
    }
};

#include <iostream>

int main() {
    Solution s;
    std::cout << s.trafficSignal(30) << '\n';
    return 0;
}