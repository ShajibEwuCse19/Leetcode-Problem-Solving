// Mersenne Twister PRNG seeded with current high-resolution clock to prevent adversarial anti-quicksort tests
mt19937 rng(chrono::steady_clock::now().time_since_epoch().count());

class Solution {
    // Lomuto Partition Scheme:
    // Places pivot (nums[right]) in its exact sorted index and partitions nums[left..right]:
    //   - [left .. slow - 1]  -> elements <= pvt
    //   - [slow .. right - 1] -> elements > pvt
    int createPartition(vector<int>& nums, int left, int right) {
        int pvt = nums[right];
        int slow = left; // Points to the next boundary slot for elements <= pvt

        for (int fast = left; fast < right; fast++) {
            if (nums[fast] <= pvt) {
                swap(nums[slow], nums[fast]); // Move smaller/equal element into left partition
                slow++;                       // Expand the <= pvt boundary
            }
        }
        swap(nums[slow], nums[right]); // Place pivot directly after all <= pvt elements
        return slow;                    // Return pivot's final sorted index
    }

    // Introselect (Quickselect + Sort Fallback):
    // Partially sorts nums so that nums[k] holds the exact k-th smallest element (0-indexed)
    void partial_sort(vector<int>& nums, int k) {
        // Randomize input order so worst-case O(N^2) pivot choices happen with negligible probability
        shuffle(nums.begin(), nums.end(), rng);

        int left = 0, right = (int)nums.size() - 1;
        // Depth/iteration budget before falling back to deterministic O(N log N) sort
        int maxIter = 2 * (int)log2(max(1, (int)nums.size()));

        while (left < right) {
            // Fallback guard: if random partitions fail to shrink fast enough (e.g., many duplicates),
            // sort the remaining active range [left..right] to guarantee O(N log N) worst-case time
            if (maxIter-- <= 0) {
                sort(nums.begin() + left, nums.begin() + right + 1);
                break;
            }

            int pvtIdx = createPartition(nums, left, right);

            if (pvtIdx < k) {
                left = pvtIdx + 1;  // k-th smallest lies strictly in the right subarray
            } else if (pvtIdx > k) {
                right = pvtIdx - 1; // k-th smallest lies strictly in the left subarray
            } else {
                break;              // pvtIdx == k: nums[k] is now in its final sorted position
            }
        }
    }

    int findKthSmallest(vector<int>& nums, int k) {
        partial_sort(nums, k);
        return nums[k];
    }

public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        // Convert 1-indexed "k-th largest" into 0-indexed "(n - k)-th smallest"
        return findKthSmallest(nums, n - k);
    }
};

// TC:
//   - Average / Expected: O(N) -> shuffle takes O(N), and Quickselect halves the search space on average:
//     N + N/2 + N/4 + ... = 2N = O(N).
//   - Worst-Case: O(N log N) -> guaranteed by the maxIter fallback to std::sort (prevents O(N^2) degradation
//     even on all-duplicate inputs like [1, 1, 1, ..., 1]).
// SC: O(1) auxiliary (O(log N) stack space only if the std::sort fallback is triggered).