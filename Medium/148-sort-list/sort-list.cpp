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
    ListNode* sortList(ListNode* head) {
        // Base case: an empty list, or a list with only one node,
        // is already sorted by definition — nothing to do.
        // (Same "base case ends the recursion" idea as the Node
        // deep-copy recursion from Lecture 8: next == nullptr stops it.)
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        // Step 1: find the middle of the list, using the classic
        // "slow and fast pointer" trick.
        ListNode* slow = head;
        ListNode* fast = head->next; // start fast one ahead, see below

        // fast moves two nodes per loop, slow moves one.
        // When fast reaches the end, slow is sitting at the midpoint.
        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }

        // Step 2: physically split the list into two halves.
        // secondHalf starts right after slow.
        ListNode* secondHalf = slow->next;
        slow->next = nullptr; // cut the link — firstHalf now ends here

        // Step 3: recursively sort each half.
        ListNode* leftSorted  = sortList(head);
        ListNode* rightSorted = sortList(secondHalf);

        // Step 4: merge the two now-sorted halves back into one sorted list.
        return merge(leftSorted, rightSorted);
    }

private:
    ListNode* merge(ListNode* a, ListNode* b) {
        // A dummy node — a throwaway placeholder node that makes
        // building the result list easier (no special-casing the
        // very first node we attach). We never care about its
        // .val; we only care about what it points to (.next).
        ListNode dummy;
        ListNode* tail = &dummy; // tail always points at the last node built so far

        // Walk both lists at once, always picking the smaller
        // front value to attach next.
        while (a != nullptr && b != nullptr) {
            if (a->val <= b->val) {
                tail->next = a; // attach node a to the result
                a = a->next;    // advance a to its own next node
            } else {
                tail->next = b;
                b = b->next;
            }
            tail = tail->next; // move tail forward to the node we just attached
        }

        // At most one of a/b still has leftover nodes (already sorted,
        // by the recursive structure) — just attach whatever's left wholesale.
        tail->next = (a != nullptr) ? a : b;

        return dummy.next; // the real sorted list starts after the dummy
    }
};