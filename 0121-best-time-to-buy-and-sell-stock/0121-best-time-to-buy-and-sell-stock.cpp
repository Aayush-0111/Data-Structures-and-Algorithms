class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int bp{prices[0]}, ans{0};
        for(int i{1}; i < n; ++i){
            bp = bp > prices[i] ? prices[i] : bp;
            ans = max(ans, prices[i] - bp);
        }
        return ans;
    }
};