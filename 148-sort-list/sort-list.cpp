/*
Time: O(n log n)
Space: O(log n) 
 */
class Solution {
public:
    ListNode* sortList(ListNode* head) {
        // base case (null list or 1 node list)
        if(head == NULL || head->next == NULL){
            return head;
        }
        // split lists 
        ListNode* left = head;
        ListNode* right = getmid(head); // helper 1

        ListNode* temp = right->next; // store before split
        right->next = NULL; // split 
        right = temp; // assign 

        // sort lists individually, recursively 
        left = sortList(left);
        right = sortList(right);

        // merge the 2 sort lists 
        return merge(left, right); // helper 2
    }

    ListNode* getmid(ListNode* head){
        ListNode* slow = head;
        ListNode* fast = head->next;

        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    ListNode* merge(ListNode* left, ListNode* right){
        ListNode* dummy = new ListNode();
        ListNode* tail = dummy;

        while(left && right){
            if(left->val < right->val){
                tail->next = left;
                left = left->next;
            } else {
                tail->next = right;
                right = right->next;
            }
            tail = tail->next;
        }
        if(left == NULL){
                tail->next = right;
            }
        if(right == NULL){
                tail->next = left;
            }
        return dummy->next;
    }
};