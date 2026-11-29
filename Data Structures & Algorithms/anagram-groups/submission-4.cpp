class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> groups;
        for (const string& s : strs){
            string key = s;
            sort(key.begin(), key.end());          
            // if key already exist. 
            auto it = groups.find(key);
            if (it != groups.end()){    
                groups[key].push_back(s);
            }else{ 
                groups[key].push_back(s);
                // it->second.push_back(s);
            }    
        }

        vector<vector<string>> ret;
        for (const auto& subgroup: groups){
            ret.push_back(subgroup.second);
        }
        return ret;
    }
};
