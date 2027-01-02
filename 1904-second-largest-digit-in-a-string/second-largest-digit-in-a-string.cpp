class Solution {
public:
    int secondHighest(string s) {
        int mx = -1, seondMax = -1;
        for (auto i : s) {
            if (i >= '0' and i <= '9') {
                mx = max(mx, i - '0');
            }
        }

        for (auto i : s) {
            if (i >= '0' and i <= '9') {
                if (i - '0' != mx) seondMax = max(seondMax, i - '0');
            }
        }

        return seondMax;
    }
};

//TC: O(2N) = O(N)
//SC: O(1)