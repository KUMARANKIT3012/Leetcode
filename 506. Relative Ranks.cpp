class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        unordered_map<int,int>mp;
        vector<string>ans(score.size());
        priority_queue<int>heap(score.begin(),score.end());
        int i=0;
        for(int i=0;i<score.size();i++){
            mp[score[i]]=i;
        }
        while(!heap.empty()){
            int x=heap.top();
            heap.pop();
            if(i==0){
                ans[mp[x]]="Gold Medal";
            }
            else if(i==1){
                ans[mp[x]]="Silver Medal";
            }
            else if(i==2){
                ans[mp[x]]="Bronze Medal";
            }
            else{
                ans[mp[x]]=to_string(i+1);
            }
            i++;
        }
        return ans;
    }
};
