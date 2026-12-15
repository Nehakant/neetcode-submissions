class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        if(n==1)
        {
            return 0;
        }
        int val=prices[0];
        int ans=0;
        for(int i=1;i<n;i++)
        {
            int profit=prices[i]-val;
            ans=max(ans,profit);
            val=min(val,prices[i]);
        }
        return ans;
    }
};
