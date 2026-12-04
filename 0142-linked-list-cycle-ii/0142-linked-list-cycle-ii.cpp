/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        if (head == NULL)
            return NULL;
        ListNode* slow = head;
        ListNode* fast = head;
        int t = 0;
        while (fast != NULL&&fast->next != NULL ) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) {
                t = 1;
                break;
            }
        }
        if (t == 0) {
            return NULL;
        }
        ListNode* curr = head;
        while (curr != slow) {
            curr = curr->next;
            slow = slow->next;
        }
        return curr;
    }
};