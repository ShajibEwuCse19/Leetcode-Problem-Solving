mt19937 rng(0);

class Solution {
    // ---left----pvt------right partition
    int createPartition(vector<int>& nums, int left, int right) {
        int pvt = nums[right];
        int slow = left - 1;
        // Places pivot (nums[right]) in its exact sorted index and partitions nums[left..right]:
        //   - [left .. slow - 1]  -> elements <= pvt
        //   - [slow .. right - 1] -> elements > pvt
        for (int fast = left; fast < right; fast++) {
            if (nums[fast] <= pvt) {
                slow++; 
                swap(nums[slow], nums[fast]);
            }
        }
        swap(nums[slow + 1], nums[right]); // Place pvt in its sorted position
        return slow + 1;
    }

    // checking pvt index is the exact position or not - if not, create partition and remove unnecessary side from left and right. 
    void partial_sort(vector<int>& nums, int k) {
        shuffle(nums.begin(), nums.end(), rng); // rng for better shuffle
        int left = 0, right = nums.size() - 1;

        int MaxIteration = 2 * log2(nums.size()); // Threshold (for divide and conq. method, it'll devide the array max log2 times)

        while (left < right and MaxIteration--) {
            int pvtIdx = createPartition(nums, left, right);

            if (pvtIdx < k) left = pvtIdx + 1; // skip right
            else if (pvtIdx > k) right = pvtIdx - 1; // skip left
            else break; // pvt is the exact position
        }
    }

    int findKthSmallest(vector<int>& nums, int k) {
        partial_sort(nums, k); // sort untill pvt in the k position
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