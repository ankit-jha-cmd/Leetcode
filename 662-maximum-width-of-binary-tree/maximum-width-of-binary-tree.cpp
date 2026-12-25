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
        long long maxlen=0;
        q.push({root, 0});
        while(!q.empty()){
            long long leftmost = q.front().second;
            long long rightmost= q.back().second;
            maxlen= max(maxlen, rightmost-leftmost+1);
            long long level=q.size();
            while(level){
                TreeNode* currNode = q.front().first;
                long long currInd= q.front().second-leftmost;
                q.pop();
                if(currNode->left){
                    q.push({currNode->left, (currInd*2)+1});
                }
                if(currNode->right){
                    q.push({currNode->right, (currInd*2)+2});
                }
                level--;
            }
        }
        return maxlen;
    }
};