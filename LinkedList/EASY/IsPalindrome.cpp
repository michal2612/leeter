struct ListNode
{
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode* next) : val(x), next(next) {}
};

#include <iostream>

class Solution {
public:
    bool isPalindrome(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head;
        ListNode* ph = nullptr;
        ListNode* ph2 = nullptr;
        while(fast && fast->next)
        {
            fast = fast->next->next;
            ph = slow->next;
            slow->next = ph2;
            ph2 = slow;
            //
            slow = ph;
        }

        if (fast != nullptr)
            slow = slow->next;

        // compare ph2 to slow
        while (ph2)
        {
            if (slow == nullptr || ph2->val != slow->val)
                return false;
            slow = slow->next;
            ph2 = ph2->next;
        }
        return true;
    }
};



int main(int argc, char* argv[])
{
    Solution s{};
    ListNode a4(1);
    ListNode a3(1);
    ListNode a2(0, &a3);
    ListNode a1(1, &a2);

    std::cout << "Is Palindrome: " << s.isPalindrome(&a1) << '\n';
    return 0;
}