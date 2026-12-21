#include <iostream>
using namespace std;
void nextBinary(string &s)
{
    // chuyển chuỗi thành số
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
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        nextBinary(s);
        cout << s << '\n';
    }
    return 0;
}