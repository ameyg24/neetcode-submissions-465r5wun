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
public:
    int goodNodes(TreeNode* root) {
        std::deque<std::pair<TreeNode*, int>> good_deque;
        good_deque.push_back({root, root->val});
        std::vector<TreeNode*> res;

        while (!good_deque.empty()) {
            auto [node, max_val] = good_deque.front();
            good_deque.pop_front();
            if (node->val >= max_val) {
                res.push_back(node);
            }
            max_val = node->val > max_val ? node->val : max_val;
            if (node->right != nullptr) {
                good_deque.push_back({node->right, max_val});
            }
            if (node->left != nullptr) {
                good_deque.push_back({node->left, max_val});
            }
        }
        return res.size();
    }
};
