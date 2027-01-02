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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode dummy(0); // Stack-allocated dummy head (no leak)
        ListNode* result = &dummy; // Tail pointer

        int carry = 0;
        while(l1 or l2 or carry) {
            int sum = carry;
            if (l1) {
                sum += l1->val;
                l1 = l1->next;
            }
            if (l2) {
                sum += l2->val;
                l2 = l2->next;
            }

            result->next = new ListNode(sum % 10);
            carry = sum / 10;
            result = result->next;
        }
        
        return dummy.next;
    }
};

//TC: O(max(N,M))
//SC: O(max(N,M)) - need to return the head after create the full result list.