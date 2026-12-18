/*
Time: O(max(n, m))
Space: O(1)
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* dummy = new ListNode(0);
        ListNode* cur = dummy;
        int carry = 0;
        while(l1 || l2 || carry != 0){
            int v1;
            int v2;
            if(l1){
                v1 = l1->val;
            } else{
                // edge case 1 
                v1 = 0;
            }
            if(l2){
                v2 = l2->val;
            } else{
                // edge case 1 
                v2 = 0;
            }

            int sum = v1 + v2 + carry;
            carry = sum / 10; // edge case 2
            int digit = sum % 10;
            cur->next = new ListNode(digit);
            cur = cur->next;

            // update dem pointers
            if(l1){
                l1 = l1->next;
            }
            if(l2){
                l2 = l2->next;
            }
        }
        return dummy->next;
    }
};