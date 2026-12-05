class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;

        for (int i=0; i+2<nums.size(); i++){ // only up to third to last
            if (nums[i]> 0) {break;} // we need negative values to get to 0

            if (i > 0 && nums[i] == nums[i-1]) continue;

            int target = -nums[i];
            int p1 = i+1;
            int p2 = nums.size() -1;

            while(p1 < p2){
                // cout << target << "  " << nums[p1]  << "  "<<  nums[p2] <<endl;
                if (nums[p1] + nums[p2] < target) {p1++;}
                else if (nums[p1] + nums[p2] > target) {p2--;}
                else {
                    res.push_back({-target, nums[p1], nums[p2]});
                    // both can to move. 
                    p1++;
                    p2--;
                    while(p1 < p2 && nums[p1] == nums[p1 -1]) p1++; //p2 skip naturally;
                }
            }
        }
        return res;
    }
};
