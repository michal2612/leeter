struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x   , ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* begin = nullptr;
        ListNode* placeholder = nullptr;
        short remainders = 0;
        int a = 0;
        int b = 0;
        int sum = 0;
        while (l1 || l2 || remainders > 0)
        {
            if (l1)
            {
                a = l1->val;
                l1 = l1->next;
            }
            if (l2)
            {
                b = l2->val;
                l2 = l2->next;
            }
            sum = a + b + remainders;
            remainders = sum / 10;
            sum %= 10;
            if (!begin)
            {
                begin = new ListNode(sum, nullptr);
                placeholder = begin;
            }
            else
            {
                placeholder->next = new ListNode(sum, nullptr);
                placeholder = placeholder->next;
            }
            a = 0;
            b = 0;
        }
        return begin;
    }
};

#include <iostream>

int main()
{
    ListNode a1(3);
    ListNode b1(4, &a1);
    ListNode c1(2, &b1);

    ListNode a2(4);
    ListNode b2(6, &a2);
    ListNode c2(5, &b2);

    Solution s{};
    
    auto result = s.addTwoNumbers(&c1, &c2);
    while(result)
    {
        std::cout << result->val << " ";
        result = result->next;
    }
    std::cout << '\n';
    return 0;
}