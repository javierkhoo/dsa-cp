// GFG          : Undirected Graph Cycle
// Problem Link : https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1

// Intuition: Adding a non-tree edge between two vertices of a tree creates a cycle.

// Approach (BFS)
// T.C : O(V + E)
// S.C : O(V)
class Solution {
public:
    bool bfs(int u, vector<vector<int>>& adj, vector<bool>& visited) {
        queue<pair<int, int>> que; // {node, parent}
        que.push({u, -1});
        visited[u] = true;
        
        while(!que.empty()) {
            int size = que.size();
            
            while(size--) {
                auto [v, parent] = que.front();
                que.pop();
                
                for(int ngbr : adj[v]) {
                    if(ngbr == parent) continue;
                    if(visited[ngbr]) return true;
                    
                    que.push({ngbr, v});
                    visited[ngbr] = true;
                }
            }
        }
        
        return false;
    }
    
    bool isCycle(vector<vector<int>>& adj) {
        int V = adj.size();
        
        vector<bool> visited(V, false);
        
        for(int u = 0; u < V; u++) {
            if(visited[u]) continue;
            if(bfs(u, adj, visited)) return true;
        }
        
        return false;
    }
};
