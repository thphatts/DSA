#include <iostream>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    constexpr int maxN = 45;
    long long len[maxN + 1] = {1, 1};
    long long countA[maxN + 1] = {1, 0};

    for (int i = 2; i <= maxN; ++i)
    {
        len[i] = len[i - 1] + len[i - 2];
        countA[i] = countA[i - 1] + countA[i - 2];
    }

    int tests;
    cin >> tests;

    while (tests--)
    {
        int n;
        long long k;
        cin >> n >> k;

        long long answer = 0;
        while (k < len[n])
        {
            if (k <= len[n - 1])
            {
                --n;
            }
            else
            {
                answer += countA[n - 1];
                k -= len[n - 1];
                n -= 2;
            }
        }

        cout << answer + countA[n] << '\n';
    }
}