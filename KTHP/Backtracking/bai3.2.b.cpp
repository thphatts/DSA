#include <iostream>
#include <vector>
using namespace std;

void backtrack(vector<int> &a, int n, int k, int start, int sum, int S, bool &found)
{
    int need = k - static_cast<int>(a.size());
    if (need == 0)
    {
        if (sum == S)
        {
            for (int j = 0; j < k; j++)
            {
                if (j > 0)
                {
                    cout << ' ';
                }
                cout << a[j];
                found = true;
            }
            cout << '\n';
        }
        return;
    }
    int last = n - need + 1;
    for (int i = start; i <= last; i++)
    {
        if (sum + i > S)
        {
            break;
        }
        a.push_back(i);
        backtrack(a, n, k, i + 1, sum + i, S, found);
        a.pop_back();
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k, s;
        cin >> n >> k >> s;
        vector<int> a;
        bool found = false;
        backtrack(a, n, k, 1, 0, s, found);
        if (!found)
        {
            cout << "-1\n";
        }
    }
    return 0;
}