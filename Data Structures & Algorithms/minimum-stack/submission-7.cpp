class MinStack {
public:
stack<int> st;
stack<int> minst;
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if(minst.empty() || val <= minst.top()) minst.push(val);
    }
    
    void pop() {
        int val = st.top();
        st.pop();
        if(minst.top() == val) minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minst.top();
    }
};
