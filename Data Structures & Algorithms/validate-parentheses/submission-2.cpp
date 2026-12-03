class Solution {
public:
    bool isValid(string s) {
        vector<char> st;
        for(int i=0; i<s.length(); i++){
            switch(s[i]){
                case('('):
                case('{'):
                case('['):
                    st.push_back(s[i]);
                    break;
                case(')'):
                    if(st.empty() || st.back() != '('){return false;}
                    st.pop_back();
                    break;

                case(']'):
                    if(st.empty() || st.back() != '['){return false;}
                    st.pop_back();
                    break;

                case('}'):
                    if(st.empty() || st.back() != '{'){return false;}
                    st.pop_back();
                    break;
                
            }
        }
        if(!st.empty()) {return false;}
        return true;
    }
};
