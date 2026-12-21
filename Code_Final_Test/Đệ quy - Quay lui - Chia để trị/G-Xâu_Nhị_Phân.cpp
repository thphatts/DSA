#include <iostream>
using namespace std;
void binary(int n)
{
    if (n == 0)
    {
        return;
    }
    binary(n / 2);
    cout << n % 2;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;
        if (n == 0)
        {
            cout << 0;
        }
        else
        {
            binary(n);
        }

        cout << '\n';
    }

    return 0;
}