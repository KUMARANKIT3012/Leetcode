class Solution {
    struct Line {
        long long m, c;
        long long eval(long long x) const { return m * x + c; }
    };

    bool isRedundant(const Line& l1, const Line& l2, const Line& l3) {
        return (__int128)(l2.c - l1.c) * (l2.m - l3.m) >= (__int128)(l3.c - l2.c) * (l1.m - l2.m);
    }

public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<long long> pNum(n + 1, 0), pCost(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            pNum[i + 1] = pNum[i] + nums[i];
            pCost[i + 1] = pCost[i] + cost[i];
        }

        long long totalCost = pCost[n];
        deque<Line> hull;
        hull.push_back({0, 0});

        long long dp_r = 0;
        for (int r = 1; r <= n; ++r) {
            long long x = pNum[r];
            while (hull.size() >= 2 && hull[0].eval(x) >= hull[1].eval(x)) {
                hull.pop_front();
            }

            dp_r = pNum[r] * pCost[r] + (long long)k * totalCost + hull.front().eval(x);

            if (r < n) {
                Line nextLine = {-pCost[r], dp_r - (long long)k * pCost[r]};
                while (hull.size() >= 2 && isRedundant(hull[hull.size() - 2], hull.back(), nextLine)) {
                    hull.pop_back();
                }
                hull.push_back(nextLine);
            }
        }

        return dp_r;
    }
};
