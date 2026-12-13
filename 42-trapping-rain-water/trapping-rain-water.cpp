class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        if (n == 1) return 0;

        int left = 0, right = n - 1, idxL = 0, idxR = n - 1, res = 0;
        while(idxL <= idxR) {
            if (height[left] <= height[idxL]) {
                left = idxL;
                idxL++;
                continue;
            }

            if (height[right] <= height[idxR]) {
                right = idxR;
                idxR--;
                continue;
            }


            if (height[left] <= height[right]) {
                res += (height[left] - height[idxL]);
                idxL++;
            }
            else if (height[left] >= height[right]) {
                res += (height[right] - height[idxR]);
                idxR--;
            }

        }

        return res;
    }
};

//TC: O(N)
//SC: O(1)