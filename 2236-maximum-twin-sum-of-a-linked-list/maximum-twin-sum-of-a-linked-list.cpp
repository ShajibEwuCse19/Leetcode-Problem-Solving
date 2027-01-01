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
        vector<int>v;
        while(head) {
            v.push_back(head->val);
            head = head->next;
        }

        int l = 0, r = v.size() - 1, ans = -1;
        while(l < r) {
            ans = max(ans, v[l] + v[r]);
            l++;
            r--;
        }

        return ans;
    }
};

//TC: O(N) + O(N/2) = O(N)
//SC: O(N)