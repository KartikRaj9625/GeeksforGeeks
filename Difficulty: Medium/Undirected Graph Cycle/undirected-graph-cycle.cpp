
class Solution {
  public:
    bool cycle = false;
    void dfs(vector<vector<int>> &adj, int node, int parent,
             vector<int> &visited) {

      visited[node] = true;

      for (auto neigh : adj[node]) {

        if (visited[neigh] && neigh != parent) {
          cycle = true;
          return;
        }
        if (!visited[neigh])
          dfs(adj, neigh, node, visited);
      }
      return;
    }

    bool isCycle(vector<vector<int>> &adj) {
      int V = adj.size();
      vector<int> visited(V, 0);
      
      for (int i = 0; i < V; i++) {
        if (!visited[i])
          dfs(adj, i, -1, visited);
      }
      return cycle;
    }
};
