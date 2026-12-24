#include <iostream>
using namespace std;

long long fib(long long n, vector<long long> memo)
{
    if (n <= 1)
    {
        return n;
    }

    if (memo[n] != -1)
    {
        return memo[n];
    }

    memo[n] = fib(n - 1, memo) + fib(n - 2, memo);
    return memo[n];
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        vector<long long> memo(n + 1, -1);
        cout << fib(n, memo) << "\n";
    }
}