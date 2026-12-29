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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if(root==nullptr){
            return ans;
        }
        deque<TreeNode*> dq;
        dq.push_back(root);
        bool direction=true;
        while(!dq.empty()){
            int size=dq.size();
            vector<int> level(size);
            for(int i=0;i<size;i++){
                TreeNode* node=dq.front();
                dq.pop_front();
                level[direction?i:size-i-1]=node->val;
                if(node->left!=nullptr){
                    dq.push_back(node->left);
                }
                if(node->right!=nullptr){
                    dq.push_back(node->right);
                }
            }
            ans.push_back(level);
            direction=!direction;
        }
        return ans;
    }
};