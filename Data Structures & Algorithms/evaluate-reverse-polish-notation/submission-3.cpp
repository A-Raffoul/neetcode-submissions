class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<int> st;
        for (const string& s : tokens){
            if(s == "+" || s == "-" || s == "*" || s == "/"){
                int n2 = st.back();
                st.pop_back();
                int n1 = st.back();
                st.pop_back();
                //compute
                if(s == "+") {n1 += n2;}
                if(s == "-") {n1 -= n2;}
                if(s == "*") {n1 *= n2;}
                if(s == "/") {n1 /= n2;}
                //push
                st.push_back(n1);
            } else {
                st.push_back(stoi(s));
            }
        }
        return st.back();
    }
};
