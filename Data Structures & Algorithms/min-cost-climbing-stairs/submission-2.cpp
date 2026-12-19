class Solution {
public:
    int func(vector<int>& cost,int index,vector<int>& dp)
    {
        if(index>=cost.size())
        {
            return 0;
        }
        if(dp[index]!=-1)
        {
            return dp[index];
        }
        int left=cost[index]+func(cost,index+1,dp);
        int right=cost[index]+func(cost,index+2,dp);
        return dp[index]=min(left,right);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n=cost.size();
        vector<int>dp(n,-1);
        int ans1=func(cost,0,dp);
        /*for(int i=0;i<n;i++)
        {
            dp[i]=-1;
        }*/
        //int ans2=func(cost,1,dp);
        return min(dp[0],dp[1]);
    }
};
