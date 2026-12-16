
#include <iostream>
#include <algorithm>
using namespace std;

struct Edge
{
    int u, v, w;
};

int parent[20];

int find(int x)
{
    while (parent[x] != x)
    {
        x = parent[x];
    }

    return x;
}

int main()
{
    int n, e;
    Edge edges[100];

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    cout << "Enter edges (u v weight):\n";

    for (int i = 0; i < e; i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    // Sort edges based on weight
    sort(edges, edges + e,
         [](Edge a, Edge b)
         {
             return a.w < b.w;
         });

    // Initially, every vertex is its own parent
    for (int i = 0; i < n; i++)
    {
        parent[i] = i;
    }

    int totalCost = 0;
    int count = 0;

    cout << "\nEdges in MST:\n";

    for (int i = 0; i < e; i++)
    {
        int u = edges[i].u;
        int v = edges[i].v;

        int p1 = find(u);
        int p2 = find(v);

        // Check whether cycle is formed
        if (p1 != p2)
        {
            cout << u << " - " << v
                 << " : " << edges[i].w << endl;

            parent[p1] = p2;

            totalCost += edges[i].w;
            count++;

            if (count == n - 1)
                break;
        }
    }

    if (count != n - 1)
    {
        cout << "MST not possible. Graph is disconnected.";
    }
    else
    {
        cout << "\nMinimum Cost = " << totalCost;
    }

    return 0;
}
