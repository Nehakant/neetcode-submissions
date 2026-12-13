class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        map<vector<int>,int>mpp_ans;
        for(int i=0;i<nums.size();i++)
        {
            int val=nums[i];
            int target=-val;
            unordered_map<int,int>mpp;
            for(int j=0;j<nums.size();j++)
            {
                if(j!=i)
                {
                    int val1=nums[j];
                    int val2=target-val1;
                    if(mpp.find(val2)!=mpp.end())
                    {
                        vector<int>store;
                        store.push_back(nums[mpp[val2]]);
                        store.push_back(nums[i]);
                        store.push_back(nums[j]);
                        sort(store.begin(),store.end());
                        mpp_ans[store]++;
                    }
                    mpp[nums[j]]=j;
                }
            }
        } 
        vector<vector<int>>ans;
        for(auto it:mpp_ans)
        {
            ans.push_back(it.first);
        }
        return ans;
    }
};
