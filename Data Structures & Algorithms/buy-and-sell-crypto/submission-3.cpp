class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res=0;
        int low = 0;
        int high = 1;
        int n = prices.size();
        while(high<n){
            int diff = prices[high]-prices[low];
            if(diff<=0) low=high;
            high++;
            res = max(res,diff);
        }
        return res;
        
    }
};
