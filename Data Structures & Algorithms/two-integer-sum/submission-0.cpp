class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n=nums.size();
        vector<int>ans;
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            int val=target-nums[i];
            if(mpp.find(val)!=mpp.end())
            {
                ans.push_back(mpp[val]);
                ans.push_back(i);
                sort(ans.begin(),ans.end());
                return ans;
            }
            mpp[nums[i]]=i;
        }
        return ans;
    }
};
