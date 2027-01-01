struct ListNode {
    int val;
    ListNode* next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x   , ListNode *next) : val(x), next(next) {}
};

class Solution {
public:
    void deleteNode(ListNode* node) {
        ListNode* temp = node->next;
        node->val = temp->val;
        node->next = temp->next;
    }
};

#include <iostream>

int main(int argc, char* argv[]) {
    Solution s;
    ListNode d(3);
    ListNode c(10, &d);
    ListNode b(6, &c);
    ListNode a(18, &b);

    s.deleteNode(&b);

    ListNode* ptr = &a;
    while (ptr)
    {
        std::cout << ptr->val << " -> ";
        ptr = ptr->next;
    }
    std::cout << '\n';


    return 0;
}