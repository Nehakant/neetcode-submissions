class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int>mpp;
        for(int i=0;i<s1.length();i++)
        {
            char ch=s1[i];
            mpp[ch]++;
        }
        int i=0;
        int j=0;
        for(int i=0;i<s2.length();i++)
        {
            char ch=s2[i];
            if(mpp.find(ch)==mpp.end())
            {
                while(j!=i)
                {
                    if(mpp.find(s2[j])!=mpp.end())
                    {
                        mpp[s2[j]]++;
                    }
                    j++;
                }
            }
            else
            {
                mpp[s2[i]]--;
                if(mpp[s2[i]]==0)
                {
                    bool flag=true;
                    for(auto it:mpp)
                    {
                        if(it.second!=0)
                        {
                            flag=false;
                            break;
                        }
                    }
                    if(flag)
                    {
                        return true;
                    }
                }
                else if(mpp[s2[i]]<0)
                {
                    while(mpp[s2[i]]<0)
                    {
                        if(mpp.find(s2[j])!=mpp.end())
                        {
                            mpp[s2[j]]++;
                        }
                        j++;
                    }
                }
            }
        }
        return false;
    }
};
