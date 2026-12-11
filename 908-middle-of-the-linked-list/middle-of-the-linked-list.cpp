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
    ListNode* middleNode(ListNode* head) {
        ListNode* slow = head;
        ListNode* fast = head; 

        while(fast != NULL && fast->next != NULL){
            slow = slow->next; // increment by 1 
            fast = fast->next->next; // increment by 2
        }
        return slow; // slow would end up pointing to the middle 
    }
};