class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end()); // first smalles in the beginning. 
        vector<vector<int>> res;
        res.push_back(intervals[0]);
        int j = 0;

        for (int i = 0; i < intervals.size(); i++) {
            int a = res[j][0], b = res[j][1];
            int x = intervals[i][0], y = intervals[i][1];

            if ((x <= a and y >= a) or (x <= b and y >= b) or (x <= a and y >= b) or (a <= x and b >= y)) {
                res[j][0] = min(res[j][0], intervals[i][0]);
                res[j][1] = max(res[j][1], intervals[i][1]);
                continue;
            }

            res.push_back({intervals[i][0], intervals[i][1]});
            j++;
        }
        return res;
    }
};

//TC: O(N + NlogN) - loop + sort = O(NlogN)
//SC: O(N) - res vector