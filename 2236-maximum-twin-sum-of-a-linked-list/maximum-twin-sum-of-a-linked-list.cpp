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
    int pairSum(ListNode* head) {

        //find the second half. slow will be the head of second half
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast and fast->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

        //Inplace reverse of the second half. 
        ListNode* prev = nullptr;
        while(slow) {
            ListNode* temp = slow;
            slow = slow->next;
            temp->next = prev;
            prev = temp;
        }
        
        //Now two separate list. first half and second half
        slow = head;
        fast = prev;
        int res = -1;
        while(fast) {
            res = max(res, (fast->val + slow->val));
            slow = slow->next;
            fast = fast->next;
        }

        return res;
    }
};

//TC: O(N) + O(N/2) + O(N/2) = O(2N) = O(N)
//SC: O(1)