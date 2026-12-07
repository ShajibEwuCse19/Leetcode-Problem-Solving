class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) { // nums = [2, 3, 4, 5]
        int n = nums.size();
        vector<int>res(n, 1); //prefilled 1 in all indexes

        for (int i = 1; i < n; i++) {
            res[i] = res[i - 1] * nums[i - 1]; // res = [1, 2, 6, 24] - prefix product
        }

        int right = 1; // keep the right product. -> 5, 5*4, 5*4*3, 5*4*3*2
        for (int i = n - 1; i >= 0; i--) {
            res[i] = right * res[i]; //res = [120, 60, 30, 24] - right product * left product
            right = right * nums[i]; // right = [60, 20, 5, 1] - update right product
        }

        return res;
    }
};

//TC: O(N) == O(N)
//SC: O(1) <- the result array which we need to return