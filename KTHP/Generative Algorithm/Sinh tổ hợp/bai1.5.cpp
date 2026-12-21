#include <iostream>
#include <vector>
using namespace std;

void nextCombination(vector<int> &a, int n, int k)
// n là độ dài của tổ hợp ban đầu
// k là độ dài của tổ hợp cần sinh
// a tổ hợp hiện tại
{
    int i = k - 1;
    // tìm vị trí có thể tăng
    while (i >= 0 && a[i] == n - k + i + 1)
    {
        i--;
    }
    if (i >= 0)
    {
        a[i]++;
        for (int j = i + 1; j < k; j++)
        {
            a[j] = a[j - 1] + 1;
        }
    }
    else
    {
        for (int j = 0; j < k; j++)
        {
            a[j] = j + 1;
        }
    }
}
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        vector<int> a(k);

        for (int i = 0; i < k; i++)
        {
            cin >> a[i];
        }

        nextCombination(a, n, k);

        for (int i = 0; i < k; i++)
        {
            if (i > 0)
                cout << " ";

            cout << a[i];
        }

        cout << '\n';
    }
    return 0;
}