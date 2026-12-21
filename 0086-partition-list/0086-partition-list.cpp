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
    ListNode* partition(ListNode* head, int x) {
        stack<ListNode*> small;
        stack<ListNode*> great;
        ListNode* temp = head;
        while (temp != NULL) {

            // if value is < x
            if (temp->val < x) {
                small.push(temp);
            }

            // if value is >= x
            else {
                great.push(temp);
            }
            ListNode* curr=temp;
            temp = temp->next;
            curr->next=NULL;
        }

        // create our new required chain
        if(!great.empty()) {
        head = great.top();
        great.pop();
        head->next = NULL;
        
        //  taking right side values
        while (!great.empty()) {
            great.top()->next = head;
            head = great.top();
            great.pop();
        }
          
        }
        else if(!small.empty()){
         head = small.top();
        small.pop();
        head->next = NULL; 
        }
        
       //  take left side values also
        while (!small.empty()) {
            small.top()->next = head;
            head = small.top();
            small.pop();
        } 
      return head;
    }
};