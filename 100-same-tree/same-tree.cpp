/*
Time: O(n)
Space: O(h)
 */
class Solution {
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        if(p == NULL && q != NULL){
            return false;
        }
        if(q == NULL && p != NULL){
            return false;
        }
        if(q == NULL && p == NULL){
            return true;
        }

        if(p->val != q->val){
            return false;
        } else {
            return (isSameTree(p->left, q->left) && isSameTree(p->right, q->right));
        }
    }
};