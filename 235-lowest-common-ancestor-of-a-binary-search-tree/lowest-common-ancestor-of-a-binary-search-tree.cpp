/**
Time: O(n)
Space: O(n)
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
        TreeNode* curr = root;

        if((p->val < curr->val) && (q->val < curr->val)){
            return lowestCommonAncestor(curr->left, p, q);
        } 
        if((p->val > curr->val) && (q->val > curr->val)){
            return lowestCommonAncestor(curr->right, p, q);
        }
        return curr;
    }
};