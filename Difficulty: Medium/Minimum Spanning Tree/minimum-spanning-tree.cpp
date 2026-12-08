class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int V = adj.size();
        vector<int> vis(V, 0);
        priority_queue<pair<int, int>, vector<pair<int, int>>, 
            greater<>> pq;

        pq.push({0, 0});
        int res = 0;
        while(!pq.empty()){
            auto it = pq.top();
            int node = it.second;
            int wt = it.first;
            pq.pop();
            if(vis[node] == 1) continue;
            vis[node] = 1;
            res += wt;
            for(auto it: adj[node]){
                int edNode = it[0];
                int weight = it[1];
                pq.push({weight, edNode});
            }
        }
        return res;
    }
};