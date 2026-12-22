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
    bool is_identical(TreeNode* a, TreeNode* b){
        if(a == NULL && b != NULL){
            return false;
        }
        if(a != NULL && b == NULL){
            return false;
        }
        if(a == NULL && b == NULL){
            return true;
        }
        if(a->val == b->val){
            return is_identical(a->left, b->left) && is_identical(a->right, b->right);
        } else {
            return false;
        }
    }
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        // Base cases
        if(subRoot == NULL){
            return true;
        }
        if(subRoot != NULL && root == NULL){
            return false;
        }
        // Check if current trees are identical
        if(is_identical(root, subRoot)){
            return true;
        } else { 
            // Search left OR right of <<root>>
            return (isSubtree(root->left, subRoot) || isSubtree(root->right, subRoot));
        }
    }
};