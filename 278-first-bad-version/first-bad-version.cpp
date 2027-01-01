// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int l = 1, r = n, ans = n;
        while(l <= r) {
            int mid = l + (r - l) / 2;

            if (isBadVersion(mid)) {
                ans = min(ans, mid);
                r = mid - 1;
            } else {
                l = mid + 1;
            }

        }

        return ans;
    }
};

//TC: O(log(n)) - Binary Search
//SC: O(1)