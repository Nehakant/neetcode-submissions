class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int n=temperatures.size();
        vector<int>store;
        stack<int>st;
        for(int i=n-1;i>=0;i--)
        {
            if(st.empty())
            {
                st.push(i);
                store.push_back(n);
            }
            else
            {
                if(temperatures[st.top()]>temperatures[i])
                {
                    store.push_back(st.top());
                    st.push(i);
                }
                else
                {
                    while(!st.empty() && temperatures[st.top()]<=temperatures[i])
                    {
                        st.pop();
                    }
                    if(st.empty())
                    {
                        st.push(i);
                        store.push_back(n);
                    }
                    else
                    {
                        store.push_back(st.top());
                        st.push(i);
                    }
                }
            }
        }
        vector<int>ans;
        for(int i=0;i<n;i++)
        {
            //cout<<store[i]<<" ";
            if(store[n-i-1]==n)
            {
                ans.push_back(0);
            }
            else
            {
                int days=store[n-i-1]-i;
                ans.push_back(days);
            }
        }
        return ans;
    }
};
