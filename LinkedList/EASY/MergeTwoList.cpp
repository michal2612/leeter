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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        if (!list1) return list2;
        if (!list2) return list1;

        ListNode head{};
        ListNode* curr = &head;

        while (list1 && list2)
        {
            if (list1->val < list2->val)
            {
                curr->next = list1;
                list1 = list1->next;
            }
            else
            {
                curr->next = list2;
                list2 = list2->next;
            }
            curr = curr->next;
        }

        curr->next = list1 ? list1 : list2;
        return head.next;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    ListNode a1(4);
    ListNode a2(3, &a1);
    ListNode a3(2, &a2);
    ListNode a4(1, &a3);
    ListNode a5(1, &a4);

    ListNode b1(4);
    ListNode b2(3, &b1);
    ListNode b3(2, &b2);

    Solution s{};
    auto head = s.mergeTwoLists(&a5, &b3);
    while (head)
    {
        std::cout << head->val << " ";
        head = head->next;
    }
    return 0;
}