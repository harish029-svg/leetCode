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
    bool isBalanced(TreeNode* root) {
        return dfHeight(root) != -1;
    }

    int dfHeight(TreeNode* root){
        if(root == NULL) return 0;

        int lh = dfHeight(root -> left);
        if(lh == -1) return -1;

        int rh = dfHeight(root->right);
        if(rh == -1) return -1;

        if(abs(rh - lh) > 1) return -1;

        return max(rh, lh) +1;
    }
};