class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());
        int res = 0;

        for (int x : st) { // iterate over unique elements in st
            if (!st.count(x - 1)) { // x is the start of a consecutive streak
                int cur = x, streak = 1;
                while (st.count(cur + 1)) {
                    cur++;
                    streak++;
                }
                res = max(res, streak);
            }
        }
        return res;
    }
};

// TC: O(N) average — each element is visited at most twice (once in outer loop, once in inner while)
// SC: O(N) auxiliary — for the hash set