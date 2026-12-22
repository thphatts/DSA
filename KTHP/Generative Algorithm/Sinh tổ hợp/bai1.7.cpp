#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

bool nextPermutation(vector<int> &a)
{
    int n = static_cast<int>(a.size());
    int i = n - 2;
    while (i >= 0 && a[i] >= a[i + 1])
    {
        i--;
    }
    if (i < 0)
    {
        reverse(a.begin(), a.end());
        return false;
    }
    int j = n - 1;
    while (a[j] <= a[i])
    {
        j--;
    }
    swap(a[i], a[j]);
    reverse(a.begin() + i + 1, a.end());
    return true;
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
            a[i] = i + 1;
        }
        do
        {
            for (int i = 0; i < n; i++)
            {
                cout << a[i] << ' ';
            }
            cout << '\n';
        } while (nextPermutation(a));
    }
    return 0;
}
