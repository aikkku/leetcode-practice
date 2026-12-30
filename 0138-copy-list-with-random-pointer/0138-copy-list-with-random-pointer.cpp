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
        map<Node*, Node*> mp;

        Node* dummy = new Node(0);
        Node* cur = dummy;

        while (head) {
            Node* temp = new Node(head->val);

            mp[head] = temp;

            cur->next = temp;
            cur = cur->next;
            head = head->next;
        }

        for (auto [tempOG, tempCopy] : mp) {
            tempCopy->random = mp[tempOG->random];
        }

        return dummy->next;
    }
};