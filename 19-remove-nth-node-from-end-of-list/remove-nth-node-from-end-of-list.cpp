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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode dummy(0, head); // object, NOT a pointer
        ListNode* fast = &dummy; // &dummy gives a ListNode* pointer to dummy
        ListNode* slow = &dummy;

        // Moving fast to n position. 
        for(int i = 0; i < n; i++) {
            fast = fast->next;
        }

        //difference between slow and fast is n.
        //So, when fast in the tail, then slow will be in the (NthFromEnd - 1)
        while(fast->next) {
            fast = fast->next;
            slow = slow->next;
        }

        ListNode* toDelete = slow->next;
        slow->next = slow->next->next;

        return dummy.next;
    }
};

//Note: If we want to remove/delete any node, we must need the previous node, or we'll lost the next ptr.
// TC: O(N) — single pass
// SC: O(1) — stack-allocated dummy node, no extra heap allocation