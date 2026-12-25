#include <iostream>
using namespace std;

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
        int n;
        cin >> n;
        int rev = 0;
        cout << reverseNumber(n, rev) << '\n';
    }
    return 0;
}