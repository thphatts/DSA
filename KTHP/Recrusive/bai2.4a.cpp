#include <iostream>
#include <vector>
using namespace std;

long long sumArray(const vector<int> &a, int n) // 1 2 3 4 5 , 5
{
    if (n == 0)
    {
        return 0;
    }
    return a[n - 1] + sumArray(a, n - 1);
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        cout << sumArray(a, n) << '\n';
    }
    return 0;
}