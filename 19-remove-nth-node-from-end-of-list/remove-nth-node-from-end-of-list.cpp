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
        auto curr = head;
        int size = 1;
        while (curr->next) {
            size++;
            curr = curr->next;
        }

        curr = nullptr; //current ptr
        auto next = head; // next ptr [to Delete]
        int idx = 0;

        while (size - idx != n) { // find the node which need to delete
            curr = next;
            next = curr->next;
            idx++;
        }

        if (curr == nullptr) {
            head = next->next;
            delete (curr);
        } else {
            curr->next = next->next;
            delete (next);
        }

        return head;
    }
};

//Note: If we want to remove/delete any node, we must need the previous node, or we'll lost the next ptr.
//TC: O(N)
//SC: O(1)