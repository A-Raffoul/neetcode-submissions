class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, double>> v;
        for (int i = 0; i<speed.size(); i++){
            double arrival_time = (double)(target - position[i]) / speed[i];
            v.push_back({position[i], arrival_time});
        }
        sort(v.rbegin(), v.rend());

        int fleet = 1;
        double arr = v[0].second;
        for(const auto& el : v){
            // cout << "position : " << el.first << "  arr: " << el.second <<endl;
            if (el.second > arr){
                fleet++;
                arr = el.second;
            }
        }
        return fleet;
    }
};
