# Articulation Point

![Difficulty](https://img.shields.io/badge/Difficulty-Hard-red)

## Problem

Given an undirected graph with **V**  vertices.The graph is represented as a 2D array  **edges[][]**, where each element edges[i] = [u, v] indicates an undirected edge between vertices u and v. Return all the articulation points (or cut vertices) in the graph. An articulation point is a vertex whose removal, along with all its connected edges, increases the number of connected components in the graph. 

- The given graph may be disconnected, i.e., it may consist of more than one connected component. 
- If no such point exists, return {-1}.

 **Examples :** 

```
Input: V = 5, edges[][] = [[0, 1], [1, 4], [4, 3], [4, 2], [2, 3]]

Output: [1, 4]
Explanation: Removing the vertex 1 or 4 will disconnects the graph as-
   
```

```
Input: V = 4, edges[][] = [[0, 1], [0, 2]]
Output: [0]
Explanation: Removing the vertex 0 will increase the number of disconnected components to 3.  

```

## Solution

**Language:** C#  
**Runtime:** 0.15 s  
**Memory:** N/A  
**Submitted:** 2026-12-03T20:25:39.487Z  

```cs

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

```

---

[View on GeeksforGeeks](https://practice.geeksforgeeks.org/problems/articulation-point2616/1)