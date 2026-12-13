struct ListNode
{
    int val;
    ListNode * next;
    ListNode(int x) : val(x), next(nullptr)
    {
    }
};

// iterate over each list and jumps to another where ends
// quits when nullptr == nullptr


class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* ptrA = headA;
        ListNode* ptrB = headB;

        while(ptrA != ptrB)
        {
            ptrA = (ptrA == nullptr) ? headB : ptrA->next;
            ptrB = (ptrB == nullptr) ? headA : ptrB->next;
        }
        return ptrA;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    ListNode l1(1);
    ListNode l2(2);
    ListNode l3(3);
    l2.next = &l1;
    l3.next = &l2;
    ListNode r1(4);
    ListNode r2(5);
    r2.next = &r1;
    r1.next = &l1;
    
    Solution s{};
    ListNode* result = s.getIntersectionNode(&l3, &r2);
    if (result != nullptr)
        std::cout << result->val << '\n';
    else
        std::cout << "Brak przeciecia (nullptr)\n";
    return 0;
}