class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // relevent numbers: 1 <= nums[i] <= nums.size()
        // irrelevent: 0, negative, nums[i] > nums.size(), duplicate
        // nums = [1,2,3,4,5] - all are relevent, if we replace any num, it will be in irrelevent category must

        // we will make irrelevent nums = dummy = n + 1 and won't consider the nums
        // for example, nums[1,2,4,10-dummy] and make all nums[i] negative = nums[-1, -2, 4, -10]
        // Here, first positive num 4 which index is 3. This is the result. 

        int n = nums.size();
        int dummy = n + 1;

        for (int i = 0; i < n; i++) {
            if (nums[i] <= 0 or nums[i] > n) nums[i] = dummy;
        } // no irrelevant data and dummy won't affect the result

        for (int i = 0; i < n; i++) {
            int num = abs(nums[i]);
            if (num <= n) {
                nums[num - 1] = -abs(nums[num - 1]); // make negative of the index of the value
            }
        }

        for (int i = 0; i < n; i++) {
            if (nums[i] > 0) return i + 1;
        }

        return n + 1; // array has [1,2,..n], so smalles positive is n + 1;
    }
};

// TC: O(3N) == O(N)
// SC: O(1)