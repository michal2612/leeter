struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

#include <iostream>

class Solution {
public:
    void reorderList(ListNode* head) {
        // find middle
        ListNode* middle = head;
        ListNode* placeholder = head;
        while(placeholder != nullptr && placeholder->next != nullptr)
        {
            middle = middle->next;
            placeholder = placeholder->next->next;
        }

        // revert second half
        ListNode* secondListHead = nullptr;
        ListNode* curr = middle->next;
        middle->next = nullptr;
        while(curr)
        {
            placeholder = curr->next;
            curr->next = secondListHead;
            
            secondListHead = curr;
            curr = placeholder;
        }
        // interlace
        middle = head;
        placeholder = head->next;
        while (secondListHead)
        {
            placeholder = middle->next;
            curr = secondListHead->next;

            middle->next = secondListHead;
            secondListHead->next = placeholder;

            middle = placeholder;
            secondListHead = curr;
        }
    }
};


int main(int argc, char* argv[])
{
    Solution s{};
    // 4 -> 3 -> 2 -> 1 -> 0
    ListNode f(5);
    ListNode a(4, &f);
    ListNode b(3, &a);
    ListNode c(2, &b);
    ListNode d(1, &c);

    s.reorderList(&d);

    ListNode* head = &d;
    while (head)
    {
        std::cout << head->val << "-";
        head = head->next;
    }
    std::cout << std::endl;
}