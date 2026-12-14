/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
struct ListNode {
    int val;
    ListNode* next;
    ListNode(int x): val(x), next(nullptr)
    {
    }
};

// Floyd algorithm
class Solution {
public:
    bool hasCycle(ListNode *head) {
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast && fast->next)
        {
            slow = slow->next;
            fast = fast->next->next; // while ensures that fast->next is valid
            if (slow == fast)
            {
                return true;
            }
        }
        return false;
    }
};

#include <iostream>

int main(int argc, char* argv[])
{
    ListNode l1(0);
    ListNode l2(1);
    l1.next = &l2;
    l2.next = nullptr;
    Solution s;
    std::cout << s.hasCycle(&l2) << '\n';
    return 0;
}