class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int prof=0;
        int maxprof=0;
        int buy=0;
        int sell=0;
        while(sell<prices.size()){
            if(prices[buy]>=prices[sell]) buy=sell;
            prof=prices[sell]-prices[buy];
            maxprof=max(maxprof, prof);
            sell++;
        }
        return maxprof;
    }
};