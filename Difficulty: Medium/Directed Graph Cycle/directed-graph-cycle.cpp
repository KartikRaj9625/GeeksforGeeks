class Solution {
  public:
    bool cycle = false;

    void dfs(vector<vector<int>> &adj, int node, vector<bool> &path,
             vector<bool> &visited) {

      visited[node] = 1;
      path[node] = 1;

      for (auto neigh: adj[node]) {

        if (visited[neigh] && path[neigh]) {
          cycle = true;
          return;
        }

        if (!visited[neigh]) {
          dfs(adj, neigh, path, visited);
        }
      }

      path[node] = 0;
      return;
    }

    bool isCyclic(vector<vector<int>> &adj) {

      int V = adj.size();

      vector<bool> visited(V, 0);
      vector<bool> path(V, 0);

      for (int i = 0; i < V; i++) {
        if (!visited[i]) {
          dfs(adj, i, path, visited);
        }
      }

      return cycle;
    }
};