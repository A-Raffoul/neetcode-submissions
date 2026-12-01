class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> dict;
        for (int num : nums){
            if (dict.contains(num)){
                return true;
            }
            dict.insert(num);
        }
        return false;
    }
};