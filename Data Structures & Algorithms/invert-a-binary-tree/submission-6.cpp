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
#include <utility>
class Solution {
private:
    void swa(TreeNode* root) {

        if (root == nullptr) {
            return;
        }
        std::swap(root->right, root->left);
        if (root->right != nullptr) {
            swa(root->right);
        }
        if (root->left != nullptr) {
            swa(root->left);
        }
    }
public:
    TreeNode* invertTree(TreeNode* root) {
        swa(root);
        return root;
        
    }
};
