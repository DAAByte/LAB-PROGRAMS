
#include <iostream>
using namespace std;

#define INF 99999

int main()
{
    int n, source;
    int cost[10][10];
    int dist[10];
    bool visited[10] = {false};

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";
    cout << "Enter 99999 for no edge:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    cout << "Enter source vertex (0 to " << n-1 << "): ";
    cin >> source;

    // Initialize distances
    for (int i = 0; i < n; i++)
    {
        dist[i] = INF;
    }

    dist[source] = 0;

    // Dijkstra's Algorithm
    for (int count = 0; count < n; count++)
    {
        int minDist = INF;
        int u = -1;

        // Find minimum distance vertex
        for (int i = 0; i < n; i++)
        {
            if (!visited[i] && dist[i] < minDist)
            {
                minDist = dist[i];
                u = i;
            }
        }

        if (u == -1)
            break;

        visited[u] = true;

        // Update adjacent vertices
        for (int v = 0; v < n; v++)
        {
            if (!visited[v] &&
                cost[u][v] != INF &&
                dist[u] != INF &&
                dist[u] + cost[u][v] < dist[v])
            {
                dist[v] = dist[u] + cost[u][v];
            }
        }
    }

    // Display shortest distances
    cout << "\nShortest distances from source "
         << source << ":\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Vertex " << i << " : ";

        if (dist[i] == INF)
            cout << "Unreachable";
        else
            cout << dist[i];

        cout << endl;
    }

    return 0;
}
