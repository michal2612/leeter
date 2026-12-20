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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* current = head;
        while(current && current->next)
        {
            if (current->val == current->next->val)
            {
                current->next = current->next->next;
            }
            else
            {
                current = current->next;
            }
        }
        return head;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    Solution s{};
    ListNode a(1);
    ListNode b(1, &a);
    ListNode c(2, &b);

    auto head = s.deleteDuplicates(&c);

    while(head)
    {
        std::cout << head->val << " ->";
        head = head->next;
    }
    std::cout << '\n';
    return 0;
}