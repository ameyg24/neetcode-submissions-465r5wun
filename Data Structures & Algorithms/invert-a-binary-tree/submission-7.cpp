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
    TreeNode* invertTree(TreeNode* root) {
        if (root == nullptr) return root;
        std::deque<TreeNode*> invert_deque;
        invert_deque.push_back(root);
        while (!invert_deque.empty()) {
            auto curr = invert_deque.front();
            invert_deque.pop_front();
            std::swap(curr->right, curr->left);
            if (curr->right != nullptr) {
                invert_deque.push_back(curr->right);
            }
            if (curr->left != nullptr) {
                invert_deque.push_back(curr->left);
            }
        }
        return root;
    }
};
