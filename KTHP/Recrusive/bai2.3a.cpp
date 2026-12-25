#include <iostream>
using namespace std;

long long sumDigit(long long n)
{
    if (n == 0)
    {
        return 0;
    }
    return n % 10 + sumDigit(n / 10); // 4 + sum(123) -> 3 + sum(12) -> 2 + sum(1) -> 1 + sum(0)
                                      //   4 + 6 -> 3 + 3 -> 2 + 1 -> 1 + 0
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        cout << sumDigit(n) << "\n";
    }
    return 0;
}