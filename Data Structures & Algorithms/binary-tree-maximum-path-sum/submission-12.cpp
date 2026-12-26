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
#include <algorithm>
#include <limits>
class Solution {
private:
    int helper(TreeNode* node, int& res) {
        if (node == nullptr) return 0;
        int leftgain = std::max(helper(node->left, res), 0);
        int rightgain = std::max(helper(node->right, res), 0);
        res = std::max(res, node->val + leftgain + rightgain);
        return node->val + std::max(leftgain, rightgain);
    }
public:
    int maxPathSum(TreeNode* root) {
        int res = std::numeric_limits<int>::lowest();
        helper(root, res);
        return res;
    }
};
