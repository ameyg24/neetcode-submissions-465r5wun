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
    vector<vector<int>> levelOrder(TreeNode* root) {
        std::deque<TreeNode*> level_deque;
        if (root == nullptr) return {};
        level_deque.push_back(root);
        std::vector<std::vector<int>> res;
        int len = 0;
        while (!level_deque.empty()) {
            std::vector<int> tmp;
            len = level_deque.size();
            for (int i = 0; i < len; i++) {
                auto node = level_deque.front();
                tmp.push_back(node->val);
                level_deque.pop_front();
                if (node->left != nullptr) {
                    level_deque.push_back(node->left);
                }
                if (node->right != nullptr) {
                    level_deque.push_back(node->right);
                }
            }
            res.push_back(tmp);
        }
        return res;
    }
};
