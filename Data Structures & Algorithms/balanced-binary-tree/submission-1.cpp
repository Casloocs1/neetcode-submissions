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
    int max(int a,int b){
        return a>b?a:b;
    }
    int dfs (TreeNode* root){
        if (root==NULL){
            return 0;
        }
        int left_h= dfs(root->left);
        if (left_h==-1) return -1;
        int right_h= dfs(root->right);
        if (right_h==-1) return-1;
        int res = left_h>right_h ? (left_h-right_h):(right_h-left_h);
        if (res>1) return -1;
        return max(left_h,right_h)+1;
    }
public:
    bool isBalanced(TreeNode* root) {
        if (root == NULL) return 1;
        if (root->left == NULL && root->right == NULL) return 1;
        return dfs(root)!=-1;
    }
};
