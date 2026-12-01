class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> dict;
        for (int num : nums){
            if (!dict.insert(num).second){
                return true;
            }
        }
        return false;
    }
};