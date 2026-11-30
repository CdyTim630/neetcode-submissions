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
    int height(TreeNode* root, bool& Balanced) {
        if (!root) return 0;
        int l = height(root->left,Balanced);
        int r = height(root->right,Balanced);
        if (abs(r-l) > 1) Balanced = false;
        return 1 + max(l,r);
    }

    bool isBalanced(TreeNode* root) {
        bool Balanced = true;
        height(root,Balanced);
        return Balanced;
    }
};
