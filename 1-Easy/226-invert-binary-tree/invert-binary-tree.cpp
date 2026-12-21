/*
Time: O(n)
Space: O(h) h = height of the tree.
 */
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        if(root == NULL){
            return NULL;
        } else {
            TreeNode* temp = root->right;
            root->right = root->left;
            root->left = temp;
        }
        invertTree(root->left);
        invertTree(root->right);

        return root;
    }
};