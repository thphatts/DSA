
#include <iostream>
using namespace std;

const int LIMIT = 1000000;

int digitSum(int n)
{
    int sum = 0;

    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }

    return sum;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<int> a;

    for (int i = 1; i <= LIMIT; i++)
    {
        if (digitSum(i) == 10)
        {
            a.push_back(i);
        }
    }

    int T;
    cin >> T;

    while (T--)
    {
        int n;
        cin >> n;

        cout << a[n - 1] << '\n';
    }

    return 0;
}
