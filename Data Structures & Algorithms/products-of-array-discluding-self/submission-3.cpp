class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(), 1);
        vector<int> suffix(nums.size(), 1);
        for (int i = 1; i < nums.size(); i++){
            prefix[i] = prefix[i-1] * nums[i-1];

            int s = nums.size() - 1 - i;
            suffix[s] = suffix[s+1] * nums[s+1];
        }
        
        vector<int> output(nums.size(), 1);
        for (int i = 0; i < prefix.size(); i++){
            output[i] = prefix[i] * suffix[i];
        }
        return output;
    }
};
