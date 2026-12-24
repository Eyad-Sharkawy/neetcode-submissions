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
    void reorderList(ListNode* head) {
        ListNode* slowPtr = head;
        ListNode* fastPtr = head;

        while (fastPtr != nullptr && fastPtr->next != nullptr) {
            fastPtr = fastPtr->next->next;
            slowPtr = slowPtr->next;
        }

        ListNode* curr = slowPtr->next;
        ListNode* prev = slowPtr->next = nullptr;

        while (curr) {
            auto temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        ListNode* l1 = head;
        ListNode* l2 = prev;

        while (l2 != nullptr) {
            auto temp1 = l1->next;
            auto temp2 = l2->next;
            l1->next = l2;
            l2->next = temp1;
            l1 = temp1;
            l2 = temp2;
        }
    }
};
