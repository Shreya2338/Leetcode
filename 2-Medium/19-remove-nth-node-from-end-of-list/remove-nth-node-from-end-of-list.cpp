/*
Time: O(n)
Space: O(1)
 */
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;
        ListNode* left = dummy;
        ListNode* right = head;

        while(n > 0 &&  right){
            right = right->next;
            n--;
        }

        while(right){
            left = left->next;
            right = right->next;
        }
        // delete that node
        left->next = left->next->next;
        // return actual result
        return dummy->next;
    }
};