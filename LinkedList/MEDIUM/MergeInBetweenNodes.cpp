struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x   , ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* head = list1;
        ListNode* toReplaceNext = nullptr;
        for (int i = 0; i < b; i++)
        {
            if (i == a - 1)
            {
                toReplaceNext = head;
            }
            head = head->next;
        }
        toReplaceNext->next = list2;
        while (list2->next) { list2 = list2->next;  }
        list2->next = head->next;

        return list1;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    ListNode f(5);
    ListNode e(9, &f);
    ListNode d(6, &e);
    ListNode c(13, &d);
    ListNode b(1, &c);
    ListNode a(10, &b);

    ListNode newListA(1000002);
    ListNode newListB(1000001, &newListA);
    ListNode newListC(1000000, &newListB);

    Solution s{};
    s.mergeInBetween(&a, 3, 4, &newListC);

    auto head = &a;
    while (head)
    {
        std::cout << head->val << " -> ";
        head = head->next;
    }

    return 0;
}