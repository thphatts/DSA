#include <iostream>
using namespace std;

void decimalToBinary(long long n)
{
    if (n < 2)
    {
        cout << n;
        return;
    }
    decimalToBinary(n / 2);
    cout << n % 2;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        decimalToBinary(n);
        cout << '\n';
    }
    return 0;
}