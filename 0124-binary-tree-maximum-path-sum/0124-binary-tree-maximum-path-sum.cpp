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
    int find(TreeNode* root,int &mxsum){
        if(root==nullptr){
            return 0;
        }
        int leftsum=max(0,find(root->left,mxsum));
        int rightsum=max(0,find(root->right,mxsum));
        mxsum=max(mxsum,root->val+leftsum+rightsum);
        return root->val+max(leftsum,rightsum);
    }
public:
    int maxPathSum(TreeNode* root) {
        int mxsum=INT_MIN;
        find(root,mxsum);
        return mxsum;
    }
};