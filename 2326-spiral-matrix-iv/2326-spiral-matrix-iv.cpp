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
    vector<vector<int>> spiralMatrix(int n, int m, ListNode* head) {
        vector<vector<int>> ans(n, vector<int>(m, -1));
        int l = 0;
        int r = m - 1;
        int top = 0;
        int btm = n - 1;
        ListNode* temp = head;
        while (temp != NULL) {
            for (int i = l; i <= r && temp != NULL; i++) {
                ans[top][i] = temp->val;
                temp = temp->next;
            }
            top++;
            for (int i = top; i <= btm && temp != NULL; i++) {
                ans[i][r] = temp->val;
                temp = temp->next;
            }
            r--;
            for (int i = r; i >= l && temp != NULL; i--) {
                ans[btm][i] = temp->val;
                temp = temp->next;
            }
            btm--;
            for (int i = btm; i >= top && temp != NULL; i--) {
                ans[i][l] = temp->val;
                temp = temp->next;
            }
            l++;
        }
        return ans;
    }
};