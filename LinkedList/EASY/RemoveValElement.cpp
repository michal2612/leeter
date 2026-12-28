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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode dummy(0, head);
        ListNode* curr = &dummy;
        while (curr->next)
        {
            if (curr->next->val == val)
            {
                curr->next = curr->next->next;
            }
            else
            {
                curr = curr->next;
            }
        }
        return dummy.next;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    ListNode a1(0);
    ListNode a2(1, &a1);
    Solution s{};
    auto result = s.removeElements(&a2, 3);
    while (result)
    {
        std::cout << result->val << '\n';
        result = result->next;
    }

    return 0;
}