class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> groups;

        for (string& s : strs){
            string sc = s;
            sort(sc.begin(), sc.end());
            groups[sc].push_back(s);
        }

        vector<vector<string>> ret;
        for (auto group : groups){
            ret.push_back(group.second);
        }
        return ret;
    }
};
