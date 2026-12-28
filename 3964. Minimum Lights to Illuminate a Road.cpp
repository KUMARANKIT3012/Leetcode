class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> lightCoverage(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int leftp = max(0, i - lights[i]);
                int rightp = min(n, i + lights[i] + 1);
                lightCoverage[leftp]++;
                lightCoverage[rightp]--;
            }
        }
        for (int i = 1; i < n; i++)
            lightCoverage[i] += lightCoverage[i - 1];

        int count = 0;
        int i = 0;
        while (i < n) {
            if (lightCoverage[i] > 0) {
                i++;
            } else {
                count += 1;
                i = min(n, i + 3);
            }
        }

        return count;
    }
};
