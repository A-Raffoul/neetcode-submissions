class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        /* iterate through the array -> starting from 0,
            always looking forward -> find target - curr.   */
        for (auto it = nums.begin(); it != nums.end(); ++it) {
            int diff = target - *it;
            
            auto it2 = find(it+1, nums.end(), diff);
            
            if(it2 !=nums.end()){
                int i = it - nums.begin();
                int j = it2 - nums.begin();
                return {i, j};
            }
        }
        return {};

    }
};
