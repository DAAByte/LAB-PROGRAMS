
#include <iostream>
using namespace std;

int main()
{
    int n;
    int cost[20][20];
    int visited[20] = {0};

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    visited[0] = 1;

    int edges = 0, totalCost = 0;

    cout << "\nEdges in MST:\n";

    while (edges < n - 1)
    {
        int min = 9999;
        int u = -1, v = -1;

        for (int i = 0; i < n; i++)
        {
            if (visited[i] == 1)
            {
                for (int j = 0; j < n; j++)
                {
                    if (visited[j] == 0 && cost[i][j] != 0
                        && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (u == -1)
        {
            cout << "MST not possible. Graph is disconnected.";
            return 0;
        }

        cout << u << " - " << v << " : " << min << endl;

        visited[v] = 1;
        totalCost += min;
        edges++;
    }

    cout << "\nMinimum Cost = " << totalCost;

    return 0;
}
