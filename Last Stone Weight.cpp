class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>mp;
        for(int a : stones){
            mp.push(a);
        }

        while(mp.size() > 1){
            int first = mp.top();
            mp.pop();

            int second = mp.top();
            mp.pop();
            
            if(first != second) mp.push(first - second);

        }
        return mp.empty() ? 0 : mp.top();
    }
};
