class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) { // nums = [2, 3, 4, 5]
        int n = nums.size();
        vector<int>prefix(n, 1); //prefilled 1 in all indexes
        vector<int>suffix(n, 1);

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] * nums[i - 1]; // prefix = [1, 2, 6, 24]
        }

        for (int i = n - 2; i >= 0; i--) {
            suffix[i] = suffix[i + 1] * nums[i + 1]; // suffix = [60, 20, 5, 1]
        }

        for (int i = 0; i < n; i++) {
            nums[i] = prefix[i] * suffix[i];
        }

        return nums;
    }
};

//TC: O(N) == O(N)
//SC: O(2N)