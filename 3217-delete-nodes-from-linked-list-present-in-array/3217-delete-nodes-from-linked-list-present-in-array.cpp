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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        ListNode* temp = head;
        ListNode* prev = NULL;
        unordered_map<int, int> st;
        for (int i = 0; i < nums.size(); i++) {
            st[nums[i]]++;
        }
        while (temp != NULL) {
            int x = temp->val;
            if (st[x] > 0) {
                if (temp == head) {
                    head = head->next;
                } else if (temp->next == NULL) {
                    prev->next = NULL;
                } else {
                    prev->next = temp->next;
                    temp = prev;
                }
            }
            prev = temp;
            temp = temp->next;
        }
        return head;
    }
};