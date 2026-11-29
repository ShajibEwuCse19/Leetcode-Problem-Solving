class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit = 0, n = prices.size();
        if (n == 1) return profit;

        int slow = 0, fast = slow + 1; 
        while(fast < n) {
            if (prices[fast] <= prices[slow]) {
                slow++;
                fast++;
                continue;
            }

            while(fast + 1 < n and prices[fast] < prices[fast + 1]) fast++;
            
            profit += (prices[fast] - prices[slow]);
            slow = fast + 1;
            fast += 2;
        }
        return profit;
    }
};

//TC: 0(N)
//SC: O(1)