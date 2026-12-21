#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> names(n);
    for (string &name : names)
    {
        cin >> name;
    }

    string t;
    cin >> t;

    names.erase(find(names.begin(), names.end(), t));
    sort(names.begin(), names.end());

    do
    {
        for (const string &name : names)
        {
            cout << name << ' ';
        }
        cout << t << '\n';
    } while (next_permutation(names.begin(), names.end()));
}