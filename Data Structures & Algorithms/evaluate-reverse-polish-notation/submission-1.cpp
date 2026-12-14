class Solution {
public:
    int evalRPN(vector<string>& tokens) {//stoi,,to_string
        int l=tokens.size();
        stack<int>st;
        for(int i=0;i<l;i++)
        {
            string ch=tokens[i];
            if(ch!="+" && ch!="-" && ch!="/" && ch!="*")
            {
                int val=stoi(ch);
                st.push(val);
            }
            else
            {
                int val1=st.top();
                st.pop();
                int val2=st.top();
                st.pop();
                int ans=0;
                if(ch=="+")
                {
                    ans=val1+val2;
                }
                else if(ch=="*")
                {
                    ans=val1*val2;
                }
                else if(ch=="-")
                {
                    ans=val2-val1;
                }
                else if(ch=="/")
                {
                    ans=val2/val1;
                }
                st.push(ans);
            }
        }
        return st.top();
    }
};
