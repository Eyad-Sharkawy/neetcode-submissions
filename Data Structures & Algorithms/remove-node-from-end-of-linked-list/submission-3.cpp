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

        int length = 0;

        auto ptr = head;

        while (ptr) {
            ++length;
            ptr = ptr->next;
        }

        if (length == 1) {
            return nullptr;
        }

        ListNode* prev = head;
        ptr = head->next;

        if (0 >= length - n) {
            head = ptr;
            delete prev;
            return head;
        }

        for (int i = 1; i < length - n; ++i) {
            prev = ptr;
            ptr = ptr->next;
        }

        prev->next = ptr->next;

        delete ptr;

        return head;
    }
};

