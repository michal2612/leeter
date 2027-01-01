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
    ListNode* swapPairs(ListNode* head) {
        ListNode* headEnd = head;
        ListNode dummy{};
        ListNode* tail = &dummy;

        while (head && head->next)
        {
            headEnd = head->next->next;
            tail->next = head->next;
            tail->next->next = head;
            tail = tail->next->next;
            head = headEnd;
        }
        tail->next = head;
        return dummy.next;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    Solution s{};
    ListNode a(4);
    ListNode b(3, &a);
    ListNode c(2, &b);
    ListNode d(1, &c);

    auto result = s.swapPairs(&d);
    while (result)
    {
        std::cout << result->val << " ->";
        result = result->next;
    }

    return 0;
}