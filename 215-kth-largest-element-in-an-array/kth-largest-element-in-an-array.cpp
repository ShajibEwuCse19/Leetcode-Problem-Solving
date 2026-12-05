class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        map<int, int> freq;
        for (auto i : nums) {
            freq[i]++;
        }

        int n = nums.size();
        int left = n - k;
        // for (int i = 0; i < n; i++) {
        //     cout<< "freq of " << nums[i] << " = " << freq[nums[i]] << " and left = " << left;
        //     left -= freq[nums[i]];
        //     if (left <= 0) {
        //         return nums[i];
        //     }
        // }

        for (const auto& [num, count] : freq) {
            left -= count;
            if (left < 0) {
                return num;
            }
        }

        // for (auto i : freq) {
        //     left -= i.second;
        //     if (left <= 0) {
        //         return i.first;
        //     }
        // }
        return 0;
    }
};

//TC: O(N)
//SC: O(N)