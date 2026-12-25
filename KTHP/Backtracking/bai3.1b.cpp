#include <iostream>
#include <string>
using namespace std;

void backtrack(string &s, int n, int need, bool &found)
{
    int remaining = n - static_cast<int>(s.size());
    if (need < 0 || need > remaining)
    {
        return;
    }
    if (remaining == 0)
    {
        if (found)
        {
            cout << ' '
        }
        cout << s;
        found = true;
        return;
    }
    s.push_back('0');
    backtrack(s, n, need, found);
    s.pop_back();
    if (!s.empty() && s.back() == '1')
    {
        return;
    }
    s.push_back('1');
    backtrack(s, n, need - 1, found);
    s.pop_back();
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        bool found = false;
        backtrack(s, n, k, found);
        if (!found)
        {
            cout << "-1";
        }
        cout << '\n';
    }
    return 0;
}