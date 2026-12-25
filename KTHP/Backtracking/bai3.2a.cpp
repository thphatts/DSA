#include <iostream>
#include <vector>
using namespace std;

void backtrack(vector<int> &a, int n, int k, int start) // n = 5, k = 3
{
    int need = k - static_cast<int>(a.size()); //
    if (need == 0)
    {
        for (int j = 0; j < k; j++)
        {
            if (j > 0)
            {
                cout << ' ';
            }
            cout << a[j];
        }
        cout << '\n';
        return;
    }
    int last = n - need + 1; // last = 5 - 3 + 1 = 3
    for (int i = start; i <= last; i++)
    {
        a.push_back(i);
        backtrack(a, n, k, i + 1);
        a.pop_back();
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a;
        backtrack(a, n, k, 1);
    }
    return 0;
}