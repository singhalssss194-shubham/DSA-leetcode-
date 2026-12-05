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
    ListNode* getIntersectionNode(ListNode* head1, ListNode* head2) {
        set<ListNode*> st;
        ListNode* temp = head1;
        while (temp != NULL) {
            st.insert(temp);
            temp=temp->next;
        }

        ListNode*temp2 = head2;
        while (temp2 != NULL) {
            auto it = st.find(temp2);
            if (it != st.end()) {
                return temp2;
            }
            temp2 = temp2->next;
        }
        return NULL;
    }
};