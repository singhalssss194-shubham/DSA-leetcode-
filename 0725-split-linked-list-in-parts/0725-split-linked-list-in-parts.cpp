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
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
        int length = 0;
        ListNode* temp = head;
        while (temp != nullptr) {
            length++;
            temp = temp->next;
        }
        vector<ListNode*> parts;
        if (length <= k) {
            ListNode* curr = head;
            while (curr != NULL) {
                ListNode* tem = curr;
                parts.push_back(curr);
                curr = curr->next;
                tem->next = NULL;
            }
            while (parts.size() != k) {
                parts.push_back(NULL);
            }
            return parts;
        } else {
            int extra = length % k;
            int size = length / k;
            ListNode* cur = head;
            while (extra != 0) {
                parts.push_back(cur);
                int count = size;
                while (count > 0) {
                    cur = cur->next;
                    count--;
                }
                if (cur != NULL) {

                    ListNode* t = cur;
                    cur = cur->next;
                    t->next = NULL;
                }
                extra--;
            }
            while (parts.size() != k) {
                parts.push_back(cur);
                int count = size - 1;
                while (count > 0) {
                    cur = cur->next;
                    count--;
                }
                if (cur != NULL) {
                    ListNode* t = cur;
                    cur = cur->next;
                    t->next = NULL;
                }
            }
        }
        return parts;
    }
};