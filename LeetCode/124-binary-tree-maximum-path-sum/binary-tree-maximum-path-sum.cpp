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
    int maxPathSum(TreeNode* root) {
        int maxi = INT_MIN;    //  INT_MIN taken so that it doesn't fail for the negative test cases
        maxPathDown(root,maxi);
        return maxi;
    }

    int maxPathDown(TreeNode* node, int &maxi){         // pass memory by reference
        if(node == NULL) return 0;
        int left = max(0,maxPathDown(node->left,maxi));
        int right = max(0,maxPathDown(node->right,maxi));
        maxi = max(maxi,left + right + node->val);
        return max(left,right) + node->val;
    }
};
