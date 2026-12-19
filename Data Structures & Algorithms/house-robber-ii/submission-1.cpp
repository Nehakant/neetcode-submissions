class Solution {
public:
    int func(vector<int>& nums,int index,vector<int>& dp,int flag)
    {
        if(index>=nums.size())
        {
            return 0;
        }
        if(flag==0 && index==nums.size()-1)
        {
            return 0;
        }
        if(dp[index]!=-1)
        {
            return dp[index];
        }
        int left=nums[index]+func(nums,index+2,dp,flag);
        int right=func(nums,index+1,dp,flag);
        return dp[index]=max(left,right);
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if(n==1)
        {
            return nums[0];
        }
        vector<int>dp(n,-1);
        int ans1=func(nums,0,dp,0);//0 taken
        for(int i=0;i<n;i++)
        {
            dp[i]=-1;
        }
        int ans2=func(nums,1,dp,1);
        return max(ans1,ans2);
    }
};
