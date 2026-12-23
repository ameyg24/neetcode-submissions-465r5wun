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
using namespace std;
class Solution {
public:
    int maxDepth(TreeNode* root) {
        std::deque<TreeNode*> dq;
        if (root == nullptr) return 0;
        dq.push_back(root);
        int max_depth = 0;
        while (!dq.empty()) {
            int tmp = dq.size();
            for (int i = 0; i < tmp; i++) {
                auto first = dq.front();
                dq.pop_front();
                if (first->right != nullptr) {
                    dq.push_back(first->right);
                }
                if (first->left != nullptr) {
                    dq.push_back(first->left);
                }
            }
            max_depth++;
        }
        return max_depth;
    }
};
