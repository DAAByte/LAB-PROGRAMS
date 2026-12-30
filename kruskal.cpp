#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, w;
};

bool dfs(int u, int target,
         vector<vector<int>>& adj,
         vector<bool>& visited)
{
    if (u == target)
        return true;

    visited[u] = true;

    for (int v : adj[u])
    {
        if (!visited[v])
        {
            if (dfs(v, target, adj, visited))
                return true;
        }
    }

    return false;
}

int main()
{
    int V, E;

    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    vector<Edge> edges(E);

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < E; i++)
    {
        cin >> edges[i].u
            >> edges[i].v
            >> edges[i].w;
    }

    // Sort edges by weight
    sort(edges.begin(), edges.end(),
         [](Edge a, Edge b)
         {
             return a.w < b.w;
         });

    vector<vector<int>> adj(V);

    int totalCost = 0;
    int count = 0;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for (int i = 0; i < E && count < V - 1; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        vector<bool> visited(V, false);

        // Check whether a path already exists
        if (!dfs(u, v, adj, visited))
        {
            adj[u].push_back(v);
            adj[v].push_back(u);

            cout << u << " - " << v
                 << " : " << w << endl;

            totalCost += w;
            count++;
        }
    }

    if (count != V - 1)
    {
        cout << "Graph is disconnected. MST does not exist.\n";
    }
    else
    {
        cout << "\nMinimum Cost = " << totalCost << endl;
    }

    return 0;
}
