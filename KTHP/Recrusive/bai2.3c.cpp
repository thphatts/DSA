#include <iostream>
#include <cmath>

using namespace std;

int maxDigit(long long n)
{
    if (n < 10)
    {
        return n;
    }
    int last = static_cast<int>(n % 10);
    int best = maxDigit(n / 10);
    return max(last, best);
}
int minDigit(long long n)
{
    if (n < 10)
    {
        return n;
    }
    int last = static_cast<int>(n % 10);
    int best = minDigit(n / 10);
    return min(last, best);
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        cout << maxDigit(n) << '\n';
        cout << minDigit(n) << '\n';
        cout << find
    }
    return 0;
}