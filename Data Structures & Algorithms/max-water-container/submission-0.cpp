class Solution {
public:
    int maxArea(vector<int>& heights) {
        // idea: start with edges, smallest become inner.
        //       keep track of max
        int p1 = 0;
        int p2 = heights.size() - 1;
        int v = min(heights[p1], heights[p2]) * (p2 - p1); 

        while (p1 < p2) {
            int vol = min(heights[p1], heights[p2]) * (p2 - p1);
            if (vol > v) { v = vol; };

            if (heights[p1] < heights[p2]){
                p1++;
            } else {
                p2--;
            }
        }
        
        return v;
        
    }
};
