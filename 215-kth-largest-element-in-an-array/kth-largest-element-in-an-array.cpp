mt19937 rng(0);

class Solution {
    int createPartition(vector<int>& nums, int left, int right) {
        int pvt = nums[right];
        int slow = left - 1;
        // left to slow -> smaller than or equal to pvt
        // slow+1 to right-1 -> greater than pvt
        for (int fast = left; fast < right; fast++) {
            if (nums[fast] <= pvt) {
                slow++; // Increment BEFORE swapping so slow never accesses left
                        // - 1 (-1)
                swap(nums[slow], nums[fast]);
            }
        }
        swap(nums[slow + 1], nums[right]); // Place pvt in its sorted position
        return slow + 1;
    }

    void partial_sort(vector<int>& nums, int k) {
        shuffle(nums.begin(), nums.end(), rng); // rng for better shuffle
        int left = 0, right = nums.size() - 1;

        int MaxIteration = 2 * log2(nums.size()); /// Threshold (for divide and conq. method,
                                   /// it'll devide the array max log2 times)
        while (left < right and MaxIteration--) {
            int pvtIdx = createPartition(nums, left, right);

            if (pvtIdx < k) left = pvtIdx + 1;
            else if (pvtIdx > k) right = pvtIdx - 1;
            else break;
        }
    }

    int findKthSmallest(vector<int>& nums, int k) {
        partial_sort(nums, k);
        return nums[k];
    }

public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        return findKthSmallest(nums, n - k);
    }
};

// TC: O(N) expected -> N + N/2 + N/4 + ... = 2N ~ O(N) (O(N^2) worst-case if
// all elements are equal) SC: O(1) auxiliary (in-place, no extra containers or
// recursion)