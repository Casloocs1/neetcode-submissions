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
    int tree(TreeNode* curr){
        if (curr == NULL) return 0;
        int l=tree(curr->left);
        if (l==-1) return -1;
        int r=tree(curr->right);
        if (r==-1) return -1;
        int check = l>r ? l-r:r-l;
        if (check>1) return -1;
        return max(l,r)+1;
    }
public:
    bool isBalanced(TreeNode* root) {
        return tree(root)!=-1;
    }
};
