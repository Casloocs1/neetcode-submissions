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
private:
    TreeNode* Make_node (int val){
        TreeNode* newnode = new TreeNode(val,NULL,NULL);
        return newnode;
    }
public:
    TreeNode* insertIntoBST(TreeNode* root, int val) {
        TreeNode* newnode = Make_node(val);
        if (root==NULL) return newnode;
        TreeNode* temp = root;
        while (temp->left!=NULL||temp->right!=NULL){
            if(temp->val>val) {
                if (temp->left==NULL){
                    temp->left=newnode;
                    return root;
                }
                temp=temp->left;
            }
            else {
                if(temp->right==NULL){
                    temp->right=newnode;
                    return root;
                }
                temp=temp->right;
            }
        }
        if (temp->val>val){
            temp->left=newnode;
        }
        else{
            temp->right=newnode;
        }
        return root;
    }
};