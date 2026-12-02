class Solution {
public:
    int numberOfBoomerangs(vector<vector<int>>& points) {
        int res = 0;
        for (int i = 0; i < points.size(); ++i) {
            unordered_map<int, int> distCount;
            for (int j = 0; j < points.size(); ++j) {
                if (i == j) continue;
                int dx = points[i][0] - points[j][0];
                int dy = points[i][1] - points[j][1];
                distCount[dx * dx + dy * dy]++;
            }
            for (auto& [dist, count] : distCount) {
                res += count * (count - 1);
            }
        }
        return res;
    }
};
