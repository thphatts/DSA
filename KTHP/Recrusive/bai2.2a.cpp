#include <iostream>
using namespace std;

int cnt = 0;

long long fib(int n)
{
    cnt++;

    if (n <= 1)
        return n;

    return fib(n - 1) + fib(n - 2);
}

int main()
{
    cout << fib(4) << '\n';
    cout << cnt << '\n';

    return 0;
}