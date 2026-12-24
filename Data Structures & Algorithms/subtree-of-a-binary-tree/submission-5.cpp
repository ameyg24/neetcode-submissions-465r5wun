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
#include <stack>
class Solution {
private:
    bool helper(TreeNode* first, TreeNode* second) {
        if (first == nullptr and second == nullptr) {
            return true;
        }
        if (first == nullptr or second == nullptr) {
            return false;
        }
        return (first->val == second->val) and helper(first->right, second->right) and helper(first->left, second->left)
;    }
public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        std::stack<TreeNode*> stck;
        std::vector<TreeNode*> val;
        stck.push(root);
        while (!stck.empty()) {
            auto node = stck.top();
            if (node->val == subRoot->val) {
                val.push_back(node);
            }
            stck.pop();
            if (node->right != nullptr) {
                stck.push(node->right);
            } 
            if (node->left != nullptr) {
                stck.push(node->left);
            }

        }
        for (auto node: val) {
            if (helper(node, subRoot)) {
                return true;
            }
        }
        return false;
    }
};
