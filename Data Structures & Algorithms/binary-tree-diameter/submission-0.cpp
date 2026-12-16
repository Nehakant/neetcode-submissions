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
    int func(TreeNode* root,int& ans)
    {
        if(root==NULL)
        {
            return -1;
        }
        int left=1+func(root->left,ans);
        int right=1+func(root->right,ans);
        int ans1=max(left,right);
        ans=max(ans,ans1);
        ans=max(ans,(left+right));
        return ans1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int ans=INT_MIN;
        int val=func(root,ans);
        return ans;   
    }
};
