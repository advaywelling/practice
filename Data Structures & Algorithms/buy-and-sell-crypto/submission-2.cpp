class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit{};
        int curr_val = prices[0];
        int curr_profit{};
        for(size_t i = 1; i < prices.size(); ++i) {
            curr_val = prices[i] > curr_val ? curr_val : prices[i];
            curr_profit = (prices[i] == curr_val) ? curr_profit : prices[i] - curr_val;
            max_profit = curr_profit > max_profit ? curr_profit : max_profit;
        }
        return max_profit;
    }
};
