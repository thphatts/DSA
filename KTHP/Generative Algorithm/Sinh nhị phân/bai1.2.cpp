#include <iostream>
#include <string>
using namespace std;
void previousBinary(string &s)
{
    int i = static_cast<int>(s.size()) - 1;
    while (i >= 0 && s[i] == '0')
    {
        s[i] = '1';
        i--;
    }
    if (i >= 0)
    {
        s[i] = '0';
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
        string s;
        cin >> s;
        previousBinary(s);
        cout << s << '\n';
    }
    return 0;
}