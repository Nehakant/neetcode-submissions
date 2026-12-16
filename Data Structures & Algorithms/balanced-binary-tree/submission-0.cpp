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
    int func(TreeNode* root,bool& ans)
    {
        if(root==NULL)
        {
            return 0;
        }
        if(root->left==NULL && root->right==NULL)
        {
            return 0;
        }
        int left=0;
        int right=0;
        if(root->left!=NULL)
        {
            left=1+func(root->left,ans);
        }
        if(root->right!=NULL)
        {
            right=1+func(root->right,ans);
        }
        int diff=abs(left-right);
        if(diff>1)
        {
            ans=false;
        }
        return max(left,right);
    }
    bool isBalanced(TreeNode* root) {
        bool ans=true;
        int val=func(root,ans);
        return ans;
    }
};
