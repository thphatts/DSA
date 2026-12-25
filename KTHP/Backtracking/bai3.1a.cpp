#include <iostream>
using namespace std;

void backtracking(string &s, int n, int need)
{
    int remaining = n - static_cast<int>(s.size()); // 4 - 3 = 1

    // cắt nhánh
    if (need < 0 || need > remaining)
    {
        return;
    }
    // điều kiện dừng
    if (remaining == 0)
    {
        cout << s << '\n';
        return;
    }
    // thử chọn bit 0
    s.push_back('0');
    backtracking(s, n, need); // s = 000, n = 4, need = 2
    s.pop_back();             // s = 00, n = 4, need = 2

    // thử bit 1
    s.push_back('1');             // s = 001
    backtracking(s, n, need - 1); // s = 001 , n = 4, need = 1
    s.pop_back();
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        backtracking(s, n, k);
    }
}
return 0;