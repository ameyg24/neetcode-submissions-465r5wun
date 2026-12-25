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
#include <deque>
class Solution {
private:
    std::vector<int> res;
    void helper(TreeNode* node) {
        if (node == nullptr) return;
        helper(node->left);
        res.push_back(node->val);
        helper(node->right);
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        helper(root);
        return res[k-1];
    }
};
