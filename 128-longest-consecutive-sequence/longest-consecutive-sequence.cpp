class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if (nums.empty()) return 0;
        int res = 1, n = nums.size();
        unordered_map<int,int>isVisited;

        for (int i = 0; i < n; i++) {
            if (isVisited[nums[i]] == 0) isVisited[nums[i]] = 1;
            else continue; //skip duplicate

            // let seq: 4 5 7 8, came 6, we will update 6, 4 and 8 (outer most). If any duplicate came, we will skip. So, update outer most is enough.
            // Now, final list = 4 5 6 7 8 and 4, 8 count = 5 
            int leftLen = isVisited[nums[i] - 1];
            int rightLen = isVisited[nums[i] + 1];
            int total = leftLen + 1 + rightLen; //total = left + this + right counts

            // Update true left and right outermost keys directly in the map
            //isVisited[nums[i]-isVisited[nums[i]-1]] = isVisited[6-isVisited[6-1]] = isVisited[6-isVisited[5]] = isVisited[6-2] = isVisited[4] = total = 5
            isVisited[nums[i] - leftLen] = total;  //isVisited[4] = total = 5
            isVisited[nums[i] + rightLen] = total; //isVisited[8] = total = 5

            res = max(res, total);
        }

        return res;
    }
};

//TC: O(N)
//SC: O(1)