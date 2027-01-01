/*
Time: O(n)
Space: O(n)
--> try drawing out the call stack 
 */
class Solution {
public:
    int prev_order = 0;
    int kthSmallest(TreeNode* root, int k) {
        if(root == NULL){
            return -1;
        }
        // in order traversal 
        if(root->left != NULL){
            int left_ans = kthSmallest(root->left, k);
            if(left_ans != -1){
                return left_ans;
            }
        }
        if(prev_order + 1 == k){
            return root->val;
        }
        prev_order += 1;

        if(root->right != NULL){
            int right_ans = kthSmallest(root->right, k);
            if(right_ans != -1){
                return right_ans;
            }
        }
        return -1; // if nothing is found in left, root, right
    }
};