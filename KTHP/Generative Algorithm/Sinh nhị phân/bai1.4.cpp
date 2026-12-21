#include <iostream>
#include <string>
using namespace std;

bool check(const string &s)
{
    for (int i = 0; i < static_cast<int>(s.size()) - 1; i++)
    {
        if (s[i] == '1' && s[i + 1] == '1')
        {
            return false;
        }
    }
    return true;
}

void genBinary(string &s)
{
    int i = static_cast<int>(s.size()) - 1;
    while (i >= 0 && s[i] == '1')
    {
        s[i] = '0';
        i--;
    }
    if (i >= 0)
    {
        s[i] = '1';
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s(n, '0');
        string last(n, '1');
        cout << s << " ";
        do
        {
            genBinary(s);
            if (check(s))
            {
                cout << s << " ";
            }
        } while (s != last);
        cout << '\n';
    }
    return 0;
}