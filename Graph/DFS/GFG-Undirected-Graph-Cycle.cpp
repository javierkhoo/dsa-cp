// GFG          : Undirected Graph Cycle
// Problem Link : https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1

// Approach (DFS)
// T.C : O(V + E)
// S.C : O(V)
class Solution {
public:
    bool dfs(int u, int parent, vector<vector<int>>& adj, vector<bool>& visited) {
        visited[u] = true;
        
        for(int v : adj[u]) {
            if(v == parent) continue;
            if(visited[v] || dfs(v, u, adj, visited)) return true;
        }
        
        return false;
    }
    
    bool isCycle(vector<vector<int>>& adj) {
        int V = adj.size();
        
        vector<bool> visited(V, false);
        
        for(int u = 0; u < V; u++) {
            if(visited[u]) continue;
            if(dfs(u, -1, adj, visited)) {
                return true;
            }
        }
        
        return false;
    }
};
