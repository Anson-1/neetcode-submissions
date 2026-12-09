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
    bool isValidBST(TreeNode* root) {
        return valid(root, LLONG_MIN, LLONG_MAX);
    }
private:
    bool valid(TreeNode* node, long long left, long long right) {
            if (node == nullptr) {
                return true;
            }
            if (!(node->val > left && node->val < right)) {
                return false;
            }
            bool left_node = valid(node->left, left, node->val);
            bool right_node = valid(node->right, node->val, right);
            return left_node && right_node;
        }

};
