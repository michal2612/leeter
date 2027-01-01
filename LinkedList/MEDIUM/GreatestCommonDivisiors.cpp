struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x   , ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* current = head;
        while (current && current->next)
        {
            int val1 = current->val;
            int val2 = current->next->val;
            while (val2 != 0)
            {
                int result = val1 % val2;
                val1 = val2;
                val2 = result;
            }
            if (val1 < 0)
                val1 *= -1;
            current->next = new ListNode(val1, current->next);
            current = current->next->next;
        }
        return head;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    Solution s;
    ListNode d(3);
    ListNode c(10, &d);
    ListNode b(6, &c);
    ListNode a(18, &b);

    auto divisiors = s.insertGreatestCommonDivisors(&a);

    while (divisiors)
    {
        std::cout << divisiors->val << " -> ";
        divisiors = divisiors->next;
    }
    std::cout << '\n';


    return 0;
}