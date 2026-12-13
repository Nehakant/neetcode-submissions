class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        int count=0;
        for(int i=0;i<n;i++)
        {
            if(nums[i]==0)
            {
                count++;
            }
        }
        vector<int>ans(n,0);
        if(count>1)
        {
            return ans;
        }
        long long pro=1;
        for(int i=0;i<n;i++)
        {
            if(nums[i]!=0)
            {
                pro*=nums[i];
            }
        }
        if(count==1)
        {
            for(int i=0;i<n;i++)
            {
                if(nums[i]==0)
                {
                    ans[i]=pro;
                }
            }
            return ans;
        }
        else
        {
            for(int i=0;i<n;i++)
            {
                ans[i]=(pro/nums[i]);
            }
            return ans;
        }
        return ans;
    }
};
