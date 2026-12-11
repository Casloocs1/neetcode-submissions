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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if (root==NULL) return root;
        TreeNode* par=NULL;
        TreeNode* curr=root;
        while (curr!=NULL && curr->val!=key){
            par=curr;
            if (curr->val>key) curr = curr->left;
            else curr=curr->right;
        }
        if (curr==NULL) return root;
        if (curr->right!=NULL&&curr->left!=NULL){
            TreeNode* succ = curr->right;
            TreeNode* prevsucc = NULL;
            //search leaf
            while (succ->left!=NULL){
                prevsucc=succ;
                succ=succ->left;
            }
            if (prevsucc){
                prevsucc->left=succ->right;
                succ->left=curr->left;
                succ->right=curr->right;
                if(par==NULL) root=succ;
                else if(par->left==curr){
                    par->left=succ;
                }
                else {
                    par->right=succ;
                }
                delete curr;
            }
            else{
                
                succ->left=curr->left;
                if(par==NULL) root=succ;
                else if(par->left==curr) par->left=succ;
                else par->right=succ;
                delete curr;
            }
            return root;
        }
        else {
            TreeNode* child = curr->right ? curr->right:curr->left;
            if (par){
                if (par->left==curr)par->left=child;
                else if (par->right==curr)par->right=child;
            }
            else {
                root=child;
            }
            delete curr;
            return root;
        }
    }
};