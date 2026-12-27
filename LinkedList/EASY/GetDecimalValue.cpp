#include <iostream>

struct ListNode
{
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

class Solution {
public:
    int getDecimalValue(ListNode* head) {
        int result = 0;
        while (head)
        {
            result = (result << 1) | head->val;
            head = head->next;
        }
        return result;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    Solution s{};
    ListNode a(1);
    ListNode a1(0, &a);
    ListNode a2(1, &a1);
    std::cout << s.getDecimalValue(&a2) << '\n';
    return 0;
}