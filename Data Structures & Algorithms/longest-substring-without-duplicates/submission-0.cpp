class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l=s.length();
        unordered_map<char,int>mpp;
        int i=0;
        int j=0;
        int ans=0;
        for(i=0;i<l;i++)
        {
            char ch=s[i];
            mpp[ch]++;
            if(mpp[ch]>1)
            {
                while(mpp[ch]>1)
                {
                    mpp[s[j]]--;
                    if(mpp[s[j]]==0)
                    {
                        mpp.erase(s[j]);
                    }
                    j++;
                }
                int n=mpp.size();
                ans=max(ans,n);
            }
            else
            {
                
                int n=mpp.size();
                ans=max(ans,n);
            }
        }
        return ans;
    }
};
