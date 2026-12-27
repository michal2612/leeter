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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = nullptr;

        while (head)
        {
            curr = head->next;
            head->next = prev;
            prev = head;
            head = curr;
        }

        return prev;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    ListNode a(2);
    ListNode b(1, &a);
    Solution s{};
    auto solution = s.reverseList(&b);
    while (solution)
    {
        std::cout << solution->val << '\n';
        solution = solution->next;
    }
    return 0;
}