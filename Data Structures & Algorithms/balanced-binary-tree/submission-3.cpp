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
#include <cmath>
#include <algorithm>
class Solution {
private:
    int height_check(TreeNode* node, bool& check) {
        if (node == nullptr) return 0;
        int right_height = height_check(node->right, check);
        int left_height = height_check(node->left, check);
        if (std::abs(right_height-left_height) > 1) {
            check = false;
        }
        return 1 + std::max(left_height, right_height);
    }
public:
    bool isBalanced(TreeNode* root) {
        bool check = true;
        height_check(root, check);
        return check;
    }
};
