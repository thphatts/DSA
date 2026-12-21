#include <iostream>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    int a[101][101] = {};

    // Đọc m cạnh
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        a[u][v] = 1;
        a[v][u] = 1;
    }

    // In ma trận kề
    for (int u = 1; u <= n; u++)
    {
        for (int v = 1; v <= n; v++)
        {
            cout << a[u][v] << " ";
        }

        cout << endl;
    }

    return 0;
}