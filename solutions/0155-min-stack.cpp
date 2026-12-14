class MinStack {
public:
    stack<int> st;
    stack<int> mt;
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if(mt.empty()) mt.push(val);
        else{
            if(val<mt.top()) mt.push(val);
            else mt.push(mt.top());
        }
    }
    
    void pop() {
        st.pop();
        mt.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return mt.top();
    }
};
