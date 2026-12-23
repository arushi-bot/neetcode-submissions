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
    stack<int> stk;
public:
    int kthSmallest(TreeNode* root, int k)
    {
        backtrack(root);
        for(int i = 0 ; i < k-1; i++){
            stk.pop();
        }
        return stk.top();
    }

    void backtrack(TreeNode* root){
        if(!root) return ;
        backtrack(root->right);
        stk.push(root->val);
        backtrack(root->left);
    }
};
