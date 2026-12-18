class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        sort(heaters.begin(),heaters.end());
        int ans=0;
        for(int house : houses){
            int idx = std::lower_bound(heaters.begin(), heaters.end(), house) - heaters.begin();
            int leftDist = INT_MAX, rightDist = INT_MAX;
            if (idx < heaters.size()) {
                rightDist = heaters[idx] - house;
            }
            if (idx > 0) {
                leftDist = house - heaters[idx - 1];
            }
            int nearest = min(leftDist, rightDist);
            ans = max(ans, nearest);
        }
        return ans;
    }
};
