class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int l = 0;
        int r = 1;
        int maxprice = 0;
        while (r < prices.size()) {
            if (prices[l] < prices[r]) {
                maxprice = std::max(maxprice, prices[r] - prices[l]);
            } else {
                l = r;
            }
            r++;
        }
        return maxprice;
    }
};
