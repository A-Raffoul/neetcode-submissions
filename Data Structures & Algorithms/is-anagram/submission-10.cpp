class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> dict;
        for(char c : s){
            dict[c]++;
        }
        for(char c : t){
            if (--dict[c] < 0){
                return false;
            }
            if (dict[c] == 0){
                dict.erase(c);
            }
        }
        if (!dict.empty()) { return false;}
        return true;
    }
};
