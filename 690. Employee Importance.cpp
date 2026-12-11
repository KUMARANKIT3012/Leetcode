class Solution {
    int dfs(map<int,int>&mp,vector<vector<int>>&adj,int node){
        int curr=mp[node];
        for(auto&x:adj[node]){
            curr+=dfs(mp,adj,x);
        }
        return curr;
    }
public:
    int getImportance(vector<Employee*> employees, int id) {
        map<int,int> imp;
        vector<vector<int>> adj(2001);
        for(auto x:employees){
            int id=x->id;
            int i=x->importance;
            imp[id]=i;
            for(auto y:x->subordinates){
                adj[id].push_back(y);
            }
        }
        int ans=dfs(imp,adj,id);
        return ans;
    }
};
