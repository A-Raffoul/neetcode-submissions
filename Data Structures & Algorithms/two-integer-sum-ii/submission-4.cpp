class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        unordered_map<int, vector<int>> dict;
        for (int i=0; i<numbers.size(); i++){
            dict[numbers[i]].push_back(i);
            
            if (auto it = dict.find(target-numbers[i]); it != dict.end()){
                for (int idx : it->second){
                    if (idx != i) {
                        return{idx+1, i+1};
                    }
                }
            }
        }
        return {};
        
    }
};
