class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        vector<int> t = temperatures;
        vector<int> st;
        vector<int> res(t.size(), 0);
        for(int i=0; i < t.size(); i++){
            // if (st.empty()) {
            //     st.push_back(i); // store the index.
            //     continue;
            // }
            while(!st.empty() && t[i] > t[st.back()]){
                int index = st.back();
                st.pop_back();
                res[index] = i - index;
            }
            st.push_back(i);
        }
        return res;
        
    }
};
