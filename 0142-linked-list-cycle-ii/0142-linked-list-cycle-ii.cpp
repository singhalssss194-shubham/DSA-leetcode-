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
    ListNode *detectCycle(ListNode *head) {
     set<ListNode*>st;
     ListNode* temp=head;
     while(temp!=NULL){
        auto it=st.find(temp);
        if(it==st.end()){
            st.insert(temp);
            temp=temp->next;
        }
        else{
           return temp;
        }
     }
     return temp;
    }
};