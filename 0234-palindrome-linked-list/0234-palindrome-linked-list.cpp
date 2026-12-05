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
    bool isPalindrome(ListNode* head) {
        // reach end of first half;
        if (head->next == NULL) {
            return true;
        }

        ListNode* slow = head;
        ListNode* fast = head->next;

        //    now slow is pointing to the centre node of list
        while (fast != nullptr && fast->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }
        //    reverse the next half List

        ListNode* curr = slow->next;
        ListNode* prev = NULL;
        ListNode* next = NULL;
        while (curr != NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        ListNode* temp = head;

        while (prev != NULL) {
            if (temp->val != prev->val) {
                return false;
            }
            temp = temp->next;
            prev = prev->next;
        }
        return true;
    }
};