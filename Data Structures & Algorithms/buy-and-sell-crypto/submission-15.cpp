class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int maxprice = 0;
        int minbuy = prices[0];
        for (auto sell: prices) {
            maxprice = std::max(maxprice, sell - minbuy);
            minbuy = std::min(minbuy, sell);
        }
        return maxprice;
    }
};
