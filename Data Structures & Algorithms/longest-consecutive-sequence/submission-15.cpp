class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        int longest_sequence = 0;
        for(int val : s ){
            if (!s.contains(val-1)){
                int index = val+1;
                while(s.contains(index)){
                    index++;
                }
                if (index - val > longest_sequence) {
                    longest_sequence = index - val;
                }
            }
        }
        return longest_sequence;
    }

};
