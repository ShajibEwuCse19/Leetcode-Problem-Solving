/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) { // 4 5 1 9
    // Keeping node with node->next value, and remove the node->next as we don't head and node not be tail. 
        node->val = node->next->val;    // Copy next node's value into current node // 4 1 1 9
        node->next = node->next->next;  // Skip over the next node // 4 - 1 9
    }
};

// TC: O(1) — constant number of pointer/value operations
// SC: O(1) — no extra data structures