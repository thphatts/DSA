#include <iostream>
using namespace std;
bool check(long long n, long long rev)
{
    return n == rev;
}
long long reverseNumber(long long n, long long rev)
{
    if (n == 0)
    {
        return rev;
    }
    long long digit = n % 10;
    rev = rev * 10 + digit;
    return reverseNumber(n / 10, rev);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        long long rev = reverseNumber(n, 0);
        if (check(n, rev))
        {
            cout << "YES" << '\n';
        }
        else
        {
            cout << "NO" << '\n';
        }
    }
    return 0;
}