class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> dict;
        for (int num : nums){
            dict[num]++;
        } // {"1", 3}
        
        vector<vector<int>> bucket(nums.size()+1);
        for (auto val : dict){
            bucket[val.second].push_back(val.first);
        }
        
        vector<int> top_k;
        for (int i = nums.size(); i > 0 && top_k.size() < k; i--){
            if(!bucket[i].empty()){
                top_k.insert(top_k.end(), bucket[i].begin(), bucket[i].end());
            }
        }
        return top_k;
        
    }
};
