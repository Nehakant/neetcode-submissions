class Solution {
public:
    int func(string& s,int left,int right)
    {
        int l=s.length();
        int count=0;
        while(left>=0 && right<l && s[left]==s[right])
        {
            count++;
            left--;
            right++;
        }
        return count;
    }
    int countSubstrings(string s) {
        int l=s.length();
        int count=0;
        for(int i=0;i<l;i++)
        {
            count=count+func(s,i,i);
            count=count+func(s,i,i+1);
        }
        return count;
    }
};
