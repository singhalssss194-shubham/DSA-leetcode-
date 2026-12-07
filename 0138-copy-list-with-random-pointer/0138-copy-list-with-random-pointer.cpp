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
        if (head == NULL) {
            return head;
        }

        unordered_map<Node*, Node*> mp;
        Node* temp = head;

        temp = head;
        Node* t = new Node(temp->val);
        Node* head2 = t;
        temp = temp->next;
        while (temp != nullptr) {
            Node* t2 = new Node(temp->val);
            t->next = t2;
            t = t2;
            temp = temp->next;
        }
        Node* temp2 = head2;
        temp = head;
        while (temp != NULL) {
            if (temp->random == NULL) {
                continue;
            } else {
                Node* curr = head;
                Node* curr2 = head2;
                while (curr != temp->random) {
                    curr = curr->next;
                    curr2 = curr2->next;
                }
                temp2->random = curr2;
            }
            temp = temp->next;
            temp2 = temp2->next;
        }
        return head2;
    }
};