struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x   , ListNode *next) : val(x), next(next) {}
};

#include <iostream>


class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* initial = new ListNode(0, head);  // for the case of removing 1th element from the list
        ListNode* fast = initial;
        ListNode* slow = initial;

        for(int i = 0; i < n; i++)
            fast = fast->next;

        while(fast->next)
        {
            fast = fast->next;
            slow = slow->next;
        }
        ListNode* toRemove = slow->next;
        slow->next = toRemove->next->next;
        ListNode* temp = initial->next;
        delete initial;
        return temp;
    }
};




int main(int argc, char* argv[])
{
    Solution s{};
    ListNode a(1);
    ListNode b(2);
    a.next = &b;
    auto head = s.removeNthFromEnd(&a, 1);

    while(head)
    {
        std::cout << "Value: " << head->val << '\n';
        head = head->next;
    }

    return 0;
}