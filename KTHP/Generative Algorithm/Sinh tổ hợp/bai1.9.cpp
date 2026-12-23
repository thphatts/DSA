#include <iostream>
#include <vector>
using namespace std;
bool nextPartition(vector<int> &a)
{
    // a[0] >= a[1] >= ... >= a[k-1] >= 1

    if (a.empty() || a.front() == 1)
    {
        return false;
    }

    // ví dụ [4,1,1,1,1] thì cần xóa các số 1 phía sau và tính tổng để phân phối lại
    int remaining = 0;
    while (a.back() == 1)
    {
        a.pop_back();
        remaining++;
    }
    // a = [4];
    // remaining = 4
    a.back()--;       // a = [3]
    remaining++;      // tăng remaining để tổng ban đầu được bảo toàn
    int x = a.back(); // x = 3
    int q = remaining / x;
    int r = remaining % x;
    for (int j = 0; j < q; j++)
    {
        a.push_back(x);
    }
    if (r > 0)
    {
        a.push_back(r);
    }
    return true;
}
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a{n};

        do
        {
            for (size_t i = 0; i < a.size(); i++)
            {
                if (i > 0)
                    cout << ' ';

                cout << a[i];
            }

            cout << '\n';

        } while (nextParticition());
    }

    return 0;
}