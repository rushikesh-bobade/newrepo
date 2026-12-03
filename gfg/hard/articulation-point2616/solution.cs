
class Solution {
    private List<int>[] adj;
    private int[] disc, low;
    private bool[] visited, isAP;
    private int timer;

    private void DFS(int u, int parent) {
        visited[u] = true;
        disc[u] = low[u] = ++timer;

        int children = 0;

        foreach (int v in adj[u]) {
            if (v == parent)
                continue;

            if (visited[v]) {
                low[u] = Math.Min(low[u], disc[v]);
            } else {
                children++;

                DFS(v, u);

                low[u] = Math.Min(low[u], low[v]);

                if (parent != -1 && low[v] >= disc[u]) {
                    isAP[u] = true;
                }
            }
        }

        if (parent == -1 && children > 1) {
            isAP[u] = true;
        }
    }

    public List<int> articulationPoints(int V, List<List<int>> edges) {
        adj = new List<int>[V];

        for (int i = 0; i < V; i++) {
            adj[i] = new List<int>();
        }

        foreach (List<int> edge in edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].Add(v);
            adj[v].Add(u);
        }

        disc = new int[V];
        low = new int[V];
        visited = new bool[V];
        isAP = new bool[V];

        timer = 0;

        for (int i = 0; i < V; i++) {
            if (!visited[i]) {
                DFS(i, -1);
            }
        }

        List<int> result = new List<int>();

        for (int i = 0; i < V; i++) {
            if (isAP[i]) {
                result.Add(i);
            }
        }

        if (result.Count == 0) {
            result.Add(-1);
        }

        return result;
    }
}
