class Solution {
public:
    vector<int> findSmallestSetOfVertices(int n, vector<vector<int>>& edges) {
        vector<int> x(n,0),y;
        for(int i=0;i<edges.size();i++) x[edges[i][1]]=1;
        for(int i=0;i<n;i++) if(x[i]==0) y.push_back(i);
        return y;
    }
};
