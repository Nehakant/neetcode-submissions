class Solution {
public:
    int func(vector<int>& nums,vector<int>& dp,int index)
    {
        if(index>=nums.size())
        {
            return 0;
        }
        if(dp[index]!=-1)
        {
            return dp[index];
        }
        int taken=nums[index]+func(nums,dp,index+2);
        int not_taken=func(nums,dp,index+1);
        return dp[index]=max(taken,not_taken);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        int ans=func(nums,dp,0);
        return ans;
    }
};
