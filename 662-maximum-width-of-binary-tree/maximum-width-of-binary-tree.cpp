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
    int widthOfBinaryTree(TreeNode* root) {
        queue<pair<TreeNode*, long long>>q;
        if(!root) return 0;
        q.push({root, 0});
        long long maxWidth=0;
        while(!q.empty()){
            long long len=q.size();
            long long leftmost=q.front().second;
            long long rightmost=q.back().second;
            maxWidth=max(maxWidth, rightmost-leftmost+1);
            for(int i=0;i<len; i++){
                long long ind= q.front().second-leftmost;
                TreeNode* curr = q.front().first;
                q.pop();
                if(curr->left) q.push({curr->left, 2*ind+1});
                if(curr->right) q.push({curr->right, 2*ind+2});
            }
        }
        return maxWidth;
    }
};