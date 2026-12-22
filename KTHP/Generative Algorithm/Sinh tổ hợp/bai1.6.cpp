#include <iostream>
#include <vector>
using namespace std;

bool nextCombination(vector<int> &a, int n, int k)
{
    int i = k - 1;
    while (i >= 0 && a[i] == n - k + i + 1)
    {
        i--;
    }
    if (i >= 0)
    {
        a[i]++;
        for (int j = i + 1; j < k; j++)
        {
            a[j] = a[j - 1] + 1;
        }
        return true;
    }
    return false;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a(k);
        for (int i = 0; i < k; i++)
        {
            a[i] = i + 1;
            cout << a[i] << ' ';
        }
        cout << '\n';
        while (nextCombination(a, n, k))
        {
            for (int i = 0; i < k; i++)
            {
                cout << a[i] << ' ';
            }
            cout << '\n';
        }
    }
    return 0;
}