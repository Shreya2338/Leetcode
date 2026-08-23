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
    ListNode* deleteDuplicates(ListNode* head) {
        if (head == NULL || head->next == NULL){ // da base case 
            return head;
        }
        ListNode *next = head->next;
        if (head->val == next->val){
            while(next && head->val == next->val){
                next = next->next;
            } 
            return deleteDuplicates(next); // recurse on what's left, head is gone cuz it was duplicate
        } else {
            head->next = deleteDuplicates(next); // keep head -> then recurse on next and point that after head ; therefore head->next = blah
            return head;
        }
        
    }
};