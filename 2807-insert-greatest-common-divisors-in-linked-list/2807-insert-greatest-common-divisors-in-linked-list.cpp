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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return head;
        ListNode* temp = head;
        while (temp != NULL && temp->next != NULL) {
            ListNode* n = temp->next;
            int x = gcd(temp->val, temp->next->val);
            ListNode* curr = new ListNode(x);
            curr->next = temp->next;
            temp->next = curr;
            temp = n;
        }
        return head;
    }
};