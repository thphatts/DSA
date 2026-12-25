#include <iostream>
#include <vector>
using namespace std;

void backtrack(vector<int> &a, int n, int k, int start) // n = 5, k = 3, start = 1;
{
    int need = k - static_cast<int>(a.size()); // need = 3; -> need = 2 -> need = 1; -> need = 0
    if (need == 0)
    {
        for (int j = 0; j < k; j++)
        {
            if (j > 0)
            {
                cout << ' ';
            }
            cout << a[j];
        }
        cout << '\n';
        return;
    }
    int last = n - need + 1; // 5 - 3 + 1 = 3; -> 5 - 2 + 1 = 4 -> 5 - 1 + 1 = 5
    for (int i = start; i <= last; i++)
    {                              // i = 1; i <= 3; -> i = 2; i <= 4; -> i = 3; i <= 5 -> i = 4; i<= 6
        a.push_back(i);            // push 1; -> push 2 -> push 3 -> push 4
        backtrack(a, n, k, i + 1); // {1}, 5, 3, 2; -> {1,2}, 5, 3, 3; -> {1,2,3},5,3,4 -> {1,2,4},5,3,5 -> {1,2,5},5,3,
        a.pop_back();
    } // pop 3 ra sau do i++ va tiep tuc push 4 vao
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> a;
        backtrack(a, n, k, 1);
    }
    return 0;
}