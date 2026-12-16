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
    bool func(TreeNode* p,TreeNode* q)
    {
        if(p==NULL && q==NULL)
        {
            return true;
        }
        if(p==NULL && q!=NULL || p!=NULL && q==NULL)
        {
            return false;
        }
        if(p!=NULL && q!= NULL && p->val!=q->val)
        {
            return false;
        }
        bool l1=func(p->left,q->left);
        bool r1=func(p->right,q->right);
        return (l1 && r1);
    }
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return func(p,q);
    }
};
