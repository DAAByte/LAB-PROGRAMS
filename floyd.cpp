
#include <iostream>
using namespace std;

#define INF 99999

int main()
{
    int n;
    int cost[10][10];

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

    // Floyd's Algorithm
    for (int k = 0; k < n; k++)
    {
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if (cost[i][k] != INF &&
                    cost[k][j] != INF)
                {
                    if (cost[i][j] >
                        cost[i][k] + cost[k][j])
                    {
                        cost[i][j] =
                            cost[i][k] + cost[k][j];
                    }
                }
            }
        }
    }

    cout << "\nShortest Distance Matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (cost[i][j] == INF)
                cout << "INF\t";
            else
                cout << cost[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
