class Solution {
public:

    string encode(vector<string>& strs) {
        /* string length | strs | #  */
        string enc;
        for (string& s: strs){
            enc += to_string(s.length());
            enc += "#";
            enc+= s;
        }
        cout << enc;
        return enc;
    }

    vector<string> decode(string s) {
        vector<string> dec;    
        size_t index = 0;
        while(index < s.length()) {
            size_t delim = s.find('#', index);
            int len = stoi(s.substr(index, delim-index));
            index = delim + 1;
            dec.push_back(s.substr(index, len));
            index +=len;
            // index++; // skip the ##
        }
        return dec;
    }
};
