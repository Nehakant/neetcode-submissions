class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        int i=0;
        int j=0;
        int max_val=INT_MIN;
        int max_index=-1;
        vector<int>ans;
        for(i=0;i<n;i++)
        {
            int len=i-j+1;
            if(len<k)
            {
                if(nums[i]>=max_val)
                {
                    max_val=nums[i];
                    max_index=i;
                }
            }
            else if(len==k)
            {
                if(max_index>=j && max_index<=i)
                {
                    if(nums[i]>=max_val)
                    {
                        max_val=nums[i];
                        max_index=i;
                    }
                    ans.push_back(max_val);
                    j++;
                }
                else
                {
                    max_val=INT_MIN;
                    max_index=-1;
                    for(int k=j;k<=i;k++)
                    {
                        if(nums[k]>=max_val)
                        {
                            max_val=nums[k];
                            max_index=k;
                        }
                    }
                    ans.push_back(max_val);
                    j++;
                }
            }
        }
        return ans;
    }
};
