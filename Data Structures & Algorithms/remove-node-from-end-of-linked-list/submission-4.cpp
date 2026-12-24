class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        auto dummy = new ListNode(0, head);
        auto slowPtr = dummy;
        auto fastPtr = head;

        while (n > 0) {
            fastPtr = fastPtr->next;
            --n;
        }

        while (fastPtr) {
            fastPtr = fastPtr->next;
            slowPtr = slowPtr->next;
        }

        auto del = slowPtr->next;
        slowPtr->next = slowPtr->next->next;
        delete del;

        return dummy->next;
    }
};
