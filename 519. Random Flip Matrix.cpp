class Solution {
    int cols, total, rem;
    unordered_map<int, int> mp;
public:
    Solution(int m, int n) : cols(n), total(m * n), rem(m * n) {}
    
    vector<int> flip() {
        int r = rand() % rem--;
        int idx = mp.count(r) ? mp[r] : r;
        mp[r] = mp.count(rem) ? mp[rem] : rem;
        return {idx / cols, idx % cols};
    }
    
    void reset() {
        mp.clear();
        rem = total;
    }
};
