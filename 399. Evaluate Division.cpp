class Solution {
private:
    double dfs(string node,string end,unordered_set<string>& vis,unordered_map<string,vector<pair<string,double>>>& adj){
        if(node==end) return 1.0;
        vis.insert(node);

        for(auto& it:adj[node]){
            string next=it.first;
            double weight=it.second;
            if(!vis.count(next)){
                double res=dfs(next,end,vis,adj);
                if(res!=-1.0)
                    return res*weight;
            }
        }
        return -1.0;
    }
    public:
        vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
            unordered_map<string,vector<pair<string,double>>> adj;

            for(int i=0;i<equations.size();i++){
                string a= equations[i][0];
                string b= equations[i][1];
                adj[a].push_back({b,values[i]});
                adj[b].push_back({a,1.0/values[i]});
            }

            vector<double> ans;

            for(auto& it:queries){
                string a=it[0];
                string b=it[1];

                if(!adj.count(a) || !adj.count(b)) {
                    ans.push_back(-1.0);
                    continue;
                }
                
                unordered_set<string> vis;
                ans.push_back(dfs(a,b,vis,adj));
            }
        return ans;
    }
};
