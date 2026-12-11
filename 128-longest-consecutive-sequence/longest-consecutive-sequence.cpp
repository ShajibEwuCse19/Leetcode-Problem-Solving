class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty())
            return 0;
        int res = 1, n = nums.size();
        unordered_map<int, int> len;

        for (auto x : nums) {
            if (len.count(x))continue;
            len[x] = 1; // mark visited

            int leftLen = len.count(x - 1) ? len[x - 1] : 0;
            int rightLen = len.count(x + 1) ? len[x + 1] : 0;
            int total = leftLen + 1 + rightLen;

            //update the left and right most only
            len[x - leftLen] = total;
            len[x + rightLen] = total; 

            res = max(res, total);
        }

        return res;
    }
};

// TC: O(N)
// SC: O(N)