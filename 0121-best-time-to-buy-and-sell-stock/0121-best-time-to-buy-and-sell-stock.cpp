class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int maxi{INT_MIN};
        vector<int> suff(n);
        suff[n-1] = prices[n-1];
        for(int i{n-2}; i >= 0; --i) suff[i] = max(prices[i+1], suff[i+1]);
        for(int i{0}; i < n; ++i) maxi = max(maxi, suff[i]-prices[i]);
        return maxi;
    }
};