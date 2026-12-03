class MinStack {
public:
    MinStack() {
        
    }
    stack<pair<int,int>> st;
    
    void push(int val) {
        int currentmin=st.empty()?val:min(val,st.top().second);
        st.push({val,currentmin});

    }
    
    void pop() {
       st.pop();
        
    }
    
    int top() {
  return st.top().first;

    }
    
    int getMin() {
        return st.top().second;
    }
};
