#include <iostream>
using namespace std;
int countDigit(long long n)
{
    if (n < 10)
    {
        return 1;
    }
    return 1 + countDigit(n / 10);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        cout << countDigit(n) << "\n";
    }
}