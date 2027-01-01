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
        //extract size of the LinkedList
        int size = 0;
        ListNode* temp = head;
        while(temp) {
            size++;
            temp = temp->next;
        }

        //define slow fast pointer
        ListNode* slow = head;
        ListNode* fast = head;

        //find the second half of the list
        int n = size / 2;
        while(size > n) {
            fast = fast->next;
            size--;
        }

        //Inplace reverse the second half, then tail will be the head of 2nd half list. e.g. 5->4->3->2 = (slow) 5->4->null || null<-3<-2 (fast)
        ListNode* prev = nullptr;
        while(fast) {
            size++;
            temp = fast;
            fast = fast->next;
            temp->next = prev;
            prev = temp;
        }
        fast = prev;

        //Find the max result and return
        int ans = -1;
        while(fast) {
            if(slow and fast)cout<<fast->val<<" ";
            ans = max(ans, (fast->val + slow->val));
            slow = slow->next;
            fast = fast->next;
        }

        return ans;
    }
};

//TC: O(N) + O(N/2) + O(N/2) = O(2N) = O(N)
//SC: O(1)