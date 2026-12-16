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

class Solution {//O(n) and O(log n) or n
public:
    TreeNode* func(TreeNode* root)
    {
        if(root==NULL)
        {
            return root;
        }
        TreeNode* left_node=func(root->right);
        TreeNode* right_node=func(root->left);
        root->left=left_node;
        root->right=right_node;
        return root;
    }
    TreeNode* invertTree(TreeNode* root) {
        if(root==NULL)
        {
            return root;
        }
        return func(root);
    }
};
