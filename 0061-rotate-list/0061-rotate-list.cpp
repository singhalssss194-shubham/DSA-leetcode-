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
    ListNode* rotateRight(ListNode* head, int k) {
        int size = 0;
        if(head==NULL){
            return NULL;
        }
        ListNode* temp = head;
        while (temp != NULL) {
            size++;
            temp = temp->next;
        }
        
        k = k % size;
        temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = head;
        size = size - k;

        int idx = 1;
        temp = head;
        while (idx < size) {
            idx++;
            temp = temp->next;
        }
        head = temp->next;
        temp->next = nullptr;
        return head;
    }
};