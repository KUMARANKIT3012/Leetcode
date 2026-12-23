class Solution {
public:
    long long appealSum(string s) {
        long long ans = 0;
        int n = s.size();
        vector<int> v(26, 0);
        long long c = 0;
        for (int i = 0; i < n; i++) {
            c = c + i + 1 - (v[s[i] - 97]);
            v[s[i] - 97] = i + 1;
            ans = ans + c;
        }
        return ans;
    }
};
