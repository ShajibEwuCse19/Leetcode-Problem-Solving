class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int tail = n - 2;

        //find the breakpoint(nums[tail] < nums[tail + 1])
        while (tail >= 0 and nums[tail] >= nums[tail + 1]) {
            tail--;
        } 

        //found the breakpoint
        //Now, Find the smallest element larger than nums[tail]
        if (tail >= 0) {
            int right = n - 1;
            while(nums[right] <= nums[tail]) right--;
            swap(nums[right], nums[tail]);
        }

        // Reverse the subarray to the right part of tail
        reverse(nums.begin() + tail + 1, nums.end());
    }
};

//TC: O(N)
//SC: O(1)