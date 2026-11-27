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
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == nullptr) {
            return 0;
        }
        int leftDep = maxDepth(root->left);
        int rightDep = maxDepth(root->right);
        int diaRoot = leftDep + rightDep;
        int diaLeft = diameterOfBinaryTree(root->left);
        int diaRight = diameterOfBinaryTree(root->right);
        int diaChild = diaLeft > diaRight ? diaLeft : diaRight;
        return diaRoot > diaChild ? diaRoot : diaChild;
    }
    int maxDepth(TreeNode* root) {
        if(root == nullptr) {
            return 0;
        }
        int leftDepth = maxDepth(root->left);
        int rightDepth = maxDepth(root->right);
        return 1 + (leftDepth > rightDepth ? leftDepth : rightDepth);
    }
};
