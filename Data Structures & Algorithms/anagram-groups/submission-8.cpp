class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> dict;
        for (auto& s: strs){
            string key = s;
            sort(key.begin(), key.end());
            dict[key].push_back(s);
        }
        vector<vector<string>> ana;
        for (const auto& el: dict){
            ana.push_back(el.second);
        }
        return ana;
    }
};
