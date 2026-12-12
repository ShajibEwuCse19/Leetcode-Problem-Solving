class Solution {
public:
    int hIndex(vector<int>& citations) {
        int h = 0, n = citations.size();
        for (int i = 1; i <= n; i++) {
            int cnt = 0;
            for (auto x : citations) {
                if (x == 0)continue;
                if (x >= i) cnt++;
            }
            if (cnt >= i) h = i;
        }
        return h;
    }
};

//TC: O(N*N)
//SC: O(1)