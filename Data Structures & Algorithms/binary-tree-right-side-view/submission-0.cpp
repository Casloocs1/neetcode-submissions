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
    queue<TreeNode*> q;
    vector<int> res;
public:
    vector<int> rightSideView(TreeNode* root) {
        if (!root) return res;
        q.push(root);
        TreeNode* curr;
        TreeNode* right;
        while(!q.empty()){
            for (int i=q.size();i>0;i--){
                curr = q.front();
                q.pop();
                if (curr){
                    right = curr;
                    q.push(curr->left);
                    q.push(curr->right);
                }
            }
            if (!q.empty())res.push_back(right->val);
        }
        return res;
    }
};
