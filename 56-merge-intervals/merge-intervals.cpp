class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());
        vector<vector<int>> res;
        res.push_back(intervals[0]);

        for (int i = 1; i < intervals.size(); i++) {
            // Since intervals is sorted, res.back()[0] <= intervals[i][0] is guaranteed
            if (intervals[i][0] <= res.back()[1]) {
                res.back()[1] = max(res.back()[1], intervals[i][1]);
            } else {
                res.push_back(intervals[i]);
            }
        }
        return res;
    }
};

// TC: O(N log N) — optimal for general / unbounded coordinates
// SC: O(1) auxiliary (O(N) including output vector `res`)