/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
         
         if(p == nullptr && q == NULL){
            return true;
         }
         else if((p==NULL && q!=NULL)||(p!=NULL && q == NULL)){
            return false;
         }
     if(p->val==q->val){
        if((p->left!=NULL && q->left != NULL) || (p->left==NULL && q->left == NULL) ){
          if(!isSameTree(p->left,q->left)) return false;
        }
        else{
            return false;
        }
       
        if((p->right!=NULL && q->right != NULL) || (p->right==NULL && q->right == NULL) ){
          if(!isSameTree(p->right,q->right)) return false;
        }
        else{
            return false;
        }
     } 
     else{
        return false;
     } 
     return true;
    }
};