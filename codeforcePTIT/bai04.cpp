
#include <iostream>
using namespace std;

const int MAXN = 1005;

int n, m;
vector<int> adj[MAXN];
vector<int> revAdj[MAXN];

bool visited[MAXN];
vector<int> order;

int component[MAXN];
int cntSCC = 0;

void dfs1(int u)
{
    visited[u] = true;

    for (int v : adj[u])
    {
        if (!visited[v])
        {
            dfs1(v);
        }
    }

    order.push_back(u);
}

void dfs2(int u)
{
    component[u] = cntSCC;

    for (int v : revAdj[u])
    {
        if (component[v] == 0)
        {
            dfs2(v);
        }
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n >> m;

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;

        adj[u].push_back(v);
        revAdj[v].push_back(u);
    }

    for (int i = 1; i <= n; i++)
    {
        if (!visited[i])
        {
            dfs1(i);
        }
    }

    reverse(order.begin(), order.end());

    for (int u : order)
    {
        if (component[u] == 0)
        {
            ++cntSCC;
            dfs2(u);
        }
    }

    vector<int> indegree(cntSCC + 1, 0);

    for (int u = 1; u <= n; u++)
    {
        for (int v : adj[u])
        {
            if (component[u] != component[v])
            {
                indegree[component[v]]++;
            }
        }
    }

    int ans = 0;

    for (int i = 1; i <= cntSCC; i++)
    {
        if (indegree[i] == 0)
        {
            ans++;
        }
    }

    cout << ans << '\n';

    return 0;
}
