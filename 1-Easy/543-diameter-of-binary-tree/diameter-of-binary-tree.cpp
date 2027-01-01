class Solution {
public:
    int height(TreeNode* root){
        if(root == NULL){
            return 0;
        }
        int left = height(root->left);
        int right = height(root->right);
        return max(left, right) + 1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == NULL){
            return 0;
        }
        int curr_tree_height = height(root->left) + height(root->right);
        int left_tree_height = diameterOfBinaryTree(root->left);
        int right_tree_height = diameterOfBinaryTree(root->right);

        return max(curr_tree_height, max(left_tree_height, right_tree_height));
    }
};