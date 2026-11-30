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
    int height(TreeNode* root, int& best){
        if (!root) return 0;
        int l = height(root->left,best);
        int r = height(root->right,best);
        best = max(best,l+r);
        return 1 + max(l,r);
    }
    
    int diameterOfBinaryTree(TreeNode* root) {
        int best = 0;
        height(root,best);
        return best;
    }
};
