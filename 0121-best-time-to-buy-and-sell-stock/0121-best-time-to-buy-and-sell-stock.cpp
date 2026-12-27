class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minimum=prices[0];
        int mx=0; 
        int n= prices.size();
        for(int i=1; i<n; i++){
            int profit = prices[i] - minimum;
            mx = max(mx, profit);
            minimum = min(minimum, prices[i]);
        }
        return mx;
    }
};