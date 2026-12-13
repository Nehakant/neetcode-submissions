class Solution {
public:
    bool isValid(string s) {
        stack<char>st;
        for(int i=0;i<s.length();i++)
        {
            char ch=s[i];
            if(st.empty())
            {
                st.push(ch);
            }
            else
            {
                if(ch==')' && st.top()=='(')
                {
                    st.pop();
                }
                else if(ch=='}' && st.top()=='{')
                {
                    st.pop();
                }
                else if(ch==']' && st.top()=='[')
                {
                    st.pop();
                }
                else
                {
                    st.push(ch);
                }
            }
        }
        if(st.empty())
        {
            return true;
        }
        return false;
    }
};
