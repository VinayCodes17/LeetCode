class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<int> vis(n , 0);
        queue<int> ver ; 
        //building adj list bcoz hamko end me for each iteration loop lgana padh rha hai baar baar .
        vector<vector<int>> adj(n) ; 
         for(auto &edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        ver.push(source);
        bool found = false ; 

        while(!ver.empty()){
            int curr = ver.front();
            ver.pop();
            if(curr == destination){
                found = true ; 
                break ;
            }
            if(vis[curr]==1) continue ;
            vis[curr] = 1 ; 
            
            for(auto edges : adj[curr]){
                ver.push(edges);
            }
        }  

        if(found) return true ;
        else return false  ; 
    }
};