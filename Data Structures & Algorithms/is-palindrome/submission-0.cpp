class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.length();
        string str="";
        for(int i=0;i<n;i++)
        {
            char ch=s[i];
            if(ch>='A' && ch<='Z')
            {
                str+=(ch+32);
            }
            else if(ch>='a' && ch<='z')
            {
                str+=ch;
            }
            else if(ch>='0' && ch<='9')
            {
                str+=ch;
            }
        }
        string rev=str;
        reverse(str.begin(),str.end());
        //cout<<rev<<endl;
        //cout<<str;
        if(rev==str)
        {
            return true;
        }
        return false;
    }
};
