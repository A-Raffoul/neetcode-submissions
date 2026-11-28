class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        /* use hash map, unordered set */
        unordered_map<int, bool> s;
        // for each element in nums
        // try to insert into set. 
        for (int el: nums){
            if(!s.insert({el, true}).second) return true;
            // if (!s.insert({el, true})) return true;
        }
        return false;
    }
};