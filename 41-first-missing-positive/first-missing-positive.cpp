class Solution {
public:
    int firstMissingPositive(vector<int>& nums) {
        // remove non-positive [-1e9 to 0]
        // nums.erase(
        //     remove_if(nums.begin(), nums.end(), [](int n) { return n <= 0; }),
        //     nums.end());

        sort(nums.begin(), nums.end());

        int target = 1;
        for (auto x : nums) {
            if (x == target) target++;
            else if (x > target) return target;
        }
        return target;
    }
};

// TC: O(nlogn)
// SC: O(1)