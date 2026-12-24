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
private:
    bool helper(TreeNode* p, TreeNode* q) {
        if (p == nullptr and q == nullptr) {
            return true;
        }
        if (p == nullptr or q == nullptr) {
            return false;
        }
        // bool check = (p->val == q->val);
        // bool right = true;
        // bool left = true;
        // if ((p->right != nullptr) and (q->right != nullptr)) {
        //     right = helper(p->right, q->right);
        // }
        // if ((p->left != nullptr) and (q->left != nullptr)) {
        //     left = helper(p->left, q->left);
        // }

        return (p->val == q->val) and helper(p->right, q->right) and helper(p->left, q->left);
    }
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        return helper(p, q);
    }
};
