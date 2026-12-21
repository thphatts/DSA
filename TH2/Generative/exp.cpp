#include <iostream>
using namespace std;

bool sinhToHop(vector<int> &a)
{
    int i = a.size() - 1; // vị trí cuối dãy
    while (i >= 0 && a[i] == 1)
    {
        a[i] = 0;
        i--;
    }
    if (i < 0)
    {
        return false;
    }
    a[i] = 1;
    return true;
}
int main()
{
    // input : 110111
    int n;
    cin >> n;
    vector<int> a;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    do
    {
        for (int bit : a)
        {
            cout << bit;
        }
        cout << endl;
    } while (sinhToHop(a));
    return 0;
}