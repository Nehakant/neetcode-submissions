class Solution {
public:
    int func(int n,vector<int>& dp)
    {
        if(n<0)
        {
            return 0;
        }
        if(n==0)
        {
            return 1;
        }
        if(dp[n]!=-1)
        {
            return dp[n];
        }
        int left=func(n-1,dp);
        int right=func(n-2,dp);
        return dp[n]=left+right;
    }
    int climbStairs(int n) {
        vector<int>dp(n+1,-1);
        int num=func(n,dp);
        return dp[n];
    }
};
