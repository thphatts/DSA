#include <iostream>
#include <string>
using namespace std;

bool check(const string &s)
{
    int count = 0;
    for (char bit : s)
    {
        if (bit == '1')
        {
            count++;
        }
        else
        {
            count = 0;
        }
    }
    return !(count == 2);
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
    bool first = true;
    while (t--)
    {
        int n;
        cin >> n;
        string s(n, '0');
        string last(n, '1');
        do
        {
            genBinary(s);

            if (check(s))
            {
                if (!first)
                    cout << ' ';

                cout << s;
                first = false;
            }

        } while (s != last);

        cout << '\n';
        return 0;
    }
}