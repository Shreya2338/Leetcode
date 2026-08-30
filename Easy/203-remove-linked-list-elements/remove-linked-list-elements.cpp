/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        // create a dummy node before head that will always point to head (even when head is the val that is removed)
        ListNode *dummy = new ListNode(0, head); 

        ListNode *prev = dummy;
        ListNode *cur = head;

        while(cur){
            ListNode *next = cur->next;

            if (cur->val == val){
                prev->next = next;
                cur = next;
            } else {
                prev = cur;
                cur = next;
            }
        }
        ListNode *newhead = dummy->next;
        delete dummy; // free that new memory i allocated from heap
        return newhead;
    }
};