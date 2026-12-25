#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

int maxNumberInArray(const vector<int> &a, int n)
{
    if (n == 1)
    {
        return a[0];
    }
    return max(a[n - 1], maxNumberInArray(a, n - 1));
}
int minNumberInArray(const vector<int> &a, int n)
{
    if (n == 1)
    {
        return a[0];
    }
    return min(a[n - 1], minNumberInArray(a, n - 1));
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
        cout << maxNumberInArray(a, n) << " " << minNumberInArray(a, n);
        cout << '\n';
    }
    return 0;
}