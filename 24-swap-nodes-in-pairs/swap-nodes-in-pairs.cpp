/*
 Time: O(n)
 Space: O(1)
 */
class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        if(head == NULL || head->next == NULL){
            return head;
        }
        ListNode* first = head;
        ListNode* sec = head->next; 
        ListNode* prev = NULL;

        while(first && sec){
            ListNode* third = sec->next;
            sec->next = first;
            first->next = third;
            if(prev != NULL){
                prev->next = sec; // to connect the previous swapped pair to the current swapped pair.
            } else {
                head = sec; // handles the VERY FIRST swap.
            }
            // update pointers
            prev = first;
            first = third;
            if(third){
                sec = third->next;
            } else {
                sec = NULL;
            }
        }
        return head;
    }
};