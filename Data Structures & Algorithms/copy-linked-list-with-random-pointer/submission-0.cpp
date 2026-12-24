/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        unordered_map<Node*, Node*> hashMap;
        hashMap[NULL] = NULL;

        auto curr = head;

        while (curr) {
            const auto copy = new Node(curr->val);
            hashMap[curr] = copy;
            curr = curr->next;
        }

        curr = head;

        while (curr) {
            auto copy = hashMap[curr];
            copy->next = hashMap[curr->next];
            copy->random = hashMap[curr->random];
            curr = curr->next;
        }
        
        const auto result = hashMap[head];
        
        return result;
    }
};
