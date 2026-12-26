class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> count;
        for (int x : bulbs)
            count[x]++;

        vector<int> on;
        for (auto [x, c] : count)
            if (c & 1)
                on.push_back(x);

        return on;
    }
};
