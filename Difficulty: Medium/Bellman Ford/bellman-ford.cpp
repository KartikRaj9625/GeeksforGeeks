class Solution {
	public:
	vector<int> bellmanFord(int V, vector<vector<int>> & edges, int src) {
	
		vector<int> res (V, 1e8);
		res[src] = 0;
		for (int i = 0; i<V - 1; i++) {
			bool changed = false;
			for (auto edge:edges) {
				int src = edge[0];
				int dst = edge[1];
				int wt  = edge[2];
				if (res[src] != 1e8 && res[dst] > res[src]+wt) {
					res[dst] = res[src]+wt;
					changed = true;
				}
			}
			if (!changed)
				break;
		}
		for (auto edge:edges) {
			int src = edge[0];
			int dst = edge[1];
			int wt  = edge[2];
			if (res[src] != 1e8 && res[dst]> res[src]+wt)
				return {-1};
			
		}
		return res;
	}
};