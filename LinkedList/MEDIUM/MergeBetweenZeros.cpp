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
    ListNode* mergeNodes(ListNode* head) {
        ListNode dummy;
        ListNode* dummyTail = &dummy;
        int sum = 0;
        while (head)
        {
            if (head->val == 0 && sum > 0)
            {
                dummyTail->next = new ListNode(sum, nullptr);
                dummyTail = dummyTail->next;
                sum = 0;
            }
            else
            {
                sum += head->val;
            }
            head = head->next;
        }
        return dummy.next;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    Solution s{};
    ListNode a5(0);
    ListNode a4(3, &a5);
    ListNode a3(0, &a4);
    ListNode a2(2, &a3);
    ListNode a1(0, &a2);

    auto solution = s.mergeNodes(&a1);

    while (solution)
    {
        std::cout << solution->val << " -> ";
        solution = solution->next;
    }
    std::cout << '\n';

    return 0;
}
