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
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while (fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast)
                return true;
        }
        return false;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    ListNode a(0);
    ListNode b(1, &a);
    ListNode c(2, &b);

    a.next = &c;

    Solution s{};
    std::cout <<  s.hasCycle(&c) << '\n';

    return 0;
}