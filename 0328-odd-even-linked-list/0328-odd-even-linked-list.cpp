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
    ListNode* oddEvenList(ListNode* head) {

        if (head == NULL || head->next == NULL)
           return head;
        int length = 1;
        ListNode* temp = head ;
        while (temp->next != NULL) {
            length++;
            temp = temp->next;
        }
        vector<ListNode*> even;
        vector<ListNode*> odd;
        ListNode* curr = head;
        for (int i = 1; i <= length; i++) {
            if (i % 2 == 0) {
                even.push_back(curr);
            } else {
                odd.push_back(curr);
            }
            curr = curr->next;
        }
        for (int i = 0; i < odd.size() - 1; i++) {
            odd[i]->next = odd[i + 1];
        }
        odd[odd.size() - 1]->next = even[0];
        for (int i = 0; i < even.size() - 1; i++) {
            even[i]->next = even[i + 1];
        }
        even[even.size() - 1]->next = NULL;
        return head;
    }
};