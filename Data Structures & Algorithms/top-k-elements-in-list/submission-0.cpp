class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int>mpp;
        for(int i=0;i<n;i++)
        {
            mpp[nums[i]]++;
        }
        map<int,vector<int>>mpp2;
        for(auto it:mpp)
        {
            mpp2[it.second].push_back(it.first);
        }
        vector<int>ans;
        int count=0;
        for(auto it = mpp2.rbegin(); it != mpp2.rend(); it++)
        {

            int l=it->second.size();
            for(int i=0;i<l;i++)
            {
                ans.push_back(it->second[i]);
            }
            count=count+l;
            if(count==k)
            {
                break;
            }
        }
        return ans;
    }
};
