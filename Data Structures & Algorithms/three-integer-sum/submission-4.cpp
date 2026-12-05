class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<int> s;
        for (int el : nums){
            if (s.empty() || s.back() != el){
                s.push_back(el);
            }
        }
        set<vector<int>> res;
        // look at the edges -> each elements becomes and then we can find 2 sum 
        for (int i=0; i<nums.size() - 2; i++){ // only up to third to last
            int target = -nums[i];
            if (target < 0) {break;} // we need negative values to get to 0
            // not at then
            int p1 = i+1;
            int p2 = nums.size() -1;

            while(p1 < p2){
                // cout << target << "  " << nums[p1]  << "  "<<  nums[p2] <<endl;
                if (nums[p1] + nums[p2] < target) {p1++;}
                else if (nums[p1] + nums[p2] > target) {p2--;}
                else {
                    vector<int> s = {-target, nums[p1], nums[p2]};
                    res.insert(s);
                    // one has to move. 
                    p1++;
                }
            }
        }
        return vector<vector<int>>(res.begin(), res.end());
    }
};
