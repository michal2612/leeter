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
    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    ListNode a0(4);
    ListNode a(3, &a0);
    ListNode b(2, &a);
    ListNode c(1, &b);

    Solution s{};
    std::cout << s.middleNode(&c)->val << '\n';
    return 0;
}