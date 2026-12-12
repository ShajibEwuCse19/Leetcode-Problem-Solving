class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        vector<int>buckets(n + 1, 0);
        
        //[3,0,6,1,5]
        for (auto c : citations) { // n papers have max n hIdx and min 0 hIdx
            buckets[min(c, n)]++;
        } // [3,0,5,1,5]

        // 2 papers [5, 5] has max 2 hIdx
        // 3 papers [3, 5, 5] has max 3 hIdx
        int papers = 0;
        for (int i = n; i >= 0; i--) { // x papers have max i citations
            papers += buckets[i];
            if (papers >= i) return i; 
        }

        return 0;
    }
};

//TC: O(N)
//SC: O(N)