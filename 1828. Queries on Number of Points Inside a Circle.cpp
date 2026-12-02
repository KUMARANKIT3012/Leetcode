class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        vector<int> res;
        res.reserve(queries.size());
        for (const auto& q : queries) {
            int count = 0, r2 = q[2] * q[2];
            for (const auto& p : points) {
                int dx = p[0] - q[0], dy = p[1] - q[1];
                if (dx * dx + dy * dy <= r2) {
                    count++;
                }
            }
            res.push_back(count);
        }
        return res;
    }
};
