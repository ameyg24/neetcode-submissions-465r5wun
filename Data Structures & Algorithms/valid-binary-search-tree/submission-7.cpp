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
#include <limits>
class Solution {
private:
    float neg_inf = -std::numeric_limits<float>::infinity();
    float pos_inf = std::numeric_limits<float>::infinity();
    bool helper(TreeNode* node, float left_max, float right_max) {
        if (node == nullptr) return true;
        bool check = (node->val > left_max && node->val < right_max);
        return check and helper(node->left, left_max, node->val) and helper(node->right, node->val, right_max);
    }
public:
    bool isValidBST(TreeNode* root) {
        return helper(root, neg_inf, pos_inf);
    }
};
