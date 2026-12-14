class MinStack {
public:
    stack<int>st;
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        stack<int>temp;
        int ans=INT_MAX;
        while(!st.empty())
        {
            int val=st.top();
            st.pop();
            ans=min(ans,val);
            temp.push(val);
        }
        while(!temp.empty())
        {
            st.push(temp.top());
            temp.pop();
        }
        return ans;
    }
};
