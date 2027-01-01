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
int countSum(TreeNode* root, int k, long long sum){
    if(!root) return 0;
    int cnt=0;
    sum+=root->val;
    if(sum==k) cnt+=1;
    int left = countSum(root->left, k, sum);
    int right = countSum(root->right, k, sum);
    return cnt+left+right;

}
    int pathSum(TreeNode* root, int targetSum) {
        if(!root) return 0;
        return countSum(root, targetSum, 0)+pathSum(root->left, targetSum)+pathSum(root->right, targetSum);
    }
};