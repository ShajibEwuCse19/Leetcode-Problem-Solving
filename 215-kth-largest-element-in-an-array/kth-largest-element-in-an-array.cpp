class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        map<int, int> freq;
        for (auto i : nums) {
            freq[i]++;
        }

        int n = nums.size();
        int left = n - k;

        for (const auto& [num, count] : freq) {
            left -= count;
            if (left < 0) {
                return num;
            }
        }
        return 0;
    }
};

//TC: O(NlogN) - loop and map insert (logN)
//SC: O(N)