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
    ListNode* reverseList(ListNode* head) {
        //ListNode* prev = nullptr;
        //ListNode* temp = nullptr;
        ListNode *prev = NULL, *temp;
        while (head) {         // 1(head)-> 2(next)-> 3
            temp = head->next; // 2
            head->next = prev; // 1->null
            prev = head;       // 1

            head = temp; // 2 [head jump from 1 to 2]
        }

        return prev;
    }
};