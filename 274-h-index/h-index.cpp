class Solution {
public:
    int hIndex(vector<int>& citations) {
        int n = citations.size();
        sort(citations.begin(), citations.end());

        // 0 1, 3 ,6, 5
        // The right part of 3 is equal or greater than 3; [all are valid hIdx]
        for (int i = 0; i < n; i++) { 
            int papers = n - i; //5, 4, 3...
            if (citations[i] >= papers) return papers;
        }

        return 0;
    }
};

//TC: O(NlogN * N) - O(nlogn) <- sort + loop
//SC: O(1)