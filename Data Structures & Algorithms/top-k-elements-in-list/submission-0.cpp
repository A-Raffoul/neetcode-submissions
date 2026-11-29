class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> dict;
        for(int num : nums){
            dict[num]++;
        }

        vector<vector<int>> buckets(nums.size() +1);
        for (const auto& [num, count] : dict) {
            buckets[count].push_back(num);
        }

        vector<int> top_k;
        for (int i = buckets.size()-1; ((top_k.size()) != k || (i < 0)) ;i--){
            if (!buckets[i].empty()){
                top_k.insert(top_k.end(), buckets[i].begin(), buckets[i].end());
            }
        }
        return top_k;
        
    }
};
