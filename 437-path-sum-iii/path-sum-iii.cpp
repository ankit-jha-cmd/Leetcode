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
int findCount(TreeNode* root, long long sum, int k){
    if(!root) return 0;
    sum+=root->val;
    int count=0;
    if(sum==k) count++;
    int left= findCount(root->left, sum, k);
    int right = findCount(root->right, sum, k);
    return count+left+right;
}
    int pathSum(TreeNode* root, int targetSum) {
        if(!root) return 0;
        return findCount(root, 0, targetSum)+ pathSum(root->left, targetSum)
        +pathSum(root->right, targetSum);
    }
};