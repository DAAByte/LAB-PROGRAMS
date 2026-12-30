#include <iostream>
#include <climits>
using namespace std;

int binarySearch(int A[], int n, int key)
{
    int low = 0;
    int high = n + 1;

    while (high - low > 1)
    {
        int mid = (low + high) / 2;

        if (A[mid] < key)
            low = mid;
        else
            high = mid;
    }

    if (A[high] == key)
        return high;

    return -1;
}

int main()
{
    int n, key;

    cout << "Enter number of elements: ";
    cin >> n;

    int A[n + 2];

    A[0] = INT_MIN;  // Left sentinel
    A[n + 1] = INT_MAX; // Right sentinel

    cout << "Enter sorted elements: ";
    for (int i = 1; i <= n; i++)
    {
        cin >> A[i];
    }

    cout << "Enter element to search: ";
    cin >> key;

    int result = binarySearch(A, n, key);

    if (result != -1)
        cout << "Element found at position: " << result;
    else
        cout << "Element not found";

    return 0;
}