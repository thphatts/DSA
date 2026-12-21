#include <iostream>
using namespace std;
bool nextBinary(vector<int> &a)
{
    int i = a.size() - 1;
    while (i >= 0 && a[i] == 1)
    {
        a[i] = 0;
        i--;
    }
    a[i] = 1;
    if (i < 0)
    {
        return false;
    }
    return true;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n, 0);
    do
    {
        for (int bit : a)
        {
            cout << bit;
        }
        cout << '\n';
    } while (nextBinary(a));

    return 0;
}