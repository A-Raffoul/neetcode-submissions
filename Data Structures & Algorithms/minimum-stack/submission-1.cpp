class MinStack {
public:
    MinStack() {
    }
    vector<int> st;
    vector<int> minstack;
    
    void push(int val) {
        st.push_back(val);
        if(minstack.empty() || val <= minstack.back()) {
            minstack.push_back(val);
        }
    }
    
    void pop() {
        if(!minstack.empty() && st.back() == minstack.back()){
            minstack.pop_back();
        }
        st.pop_back();
    }
    
    int top() {
        return st.back();
    }
    
    int getMin() {
        return minstack.back();
    }
};
