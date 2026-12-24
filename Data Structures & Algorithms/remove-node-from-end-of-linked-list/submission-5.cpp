/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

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