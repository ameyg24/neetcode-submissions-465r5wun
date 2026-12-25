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

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        TreeNode* common = root;
        while (true) {
            if (p->val < common->val && q->val < common->val) {
                common = common->left;
                continue;
            } else if (p->val > common->val && q->val > common->val) {
                common = common->right;
                continue;
            } else {
                break;
            }
        }
        return common;
    }
};
