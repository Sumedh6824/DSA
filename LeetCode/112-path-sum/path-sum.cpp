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
    bool summation(TreeNode* root, int sum, int k) {
    if (root == NULL) return false;
    sum += root->val;                         
    if (root->left == NULL && root->right == NULL)   
        return sum == k;

    return summation(root->left, sum, k) || summation(root->right, sum, k);
}

bool hasPathSum(TreeNode* root, int targetSum) {
    return summation(root, 0, targetSum);
}
};