class Solution {
public:

    string encode(vector<string>& strs) {
        string s;
        for (string& str : strs){
            s += to_string(str.size());
            s.push_back('#');
            s += (str);
        }
        return s;

    }

    vector<string> decode(string s) {
        vector<string> strs;
        int i = 0;
        while (i < s.size()){
            size_t pos = s.find('#', i);
            int num = stoi(s.substr(i, pos - i));
            strs.push_back(s.substr(pos+1, num));
            i = pos + num + 1;
        }
        return strs;
    }
};
