// 06/01/2026
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

#define f(i, a, b) for (ll i = a; i < b; i++)
#define iv(v, n)     \
    vector<ll> v(n); \
    f(i, 0, n) cin >> v[i];
#define ivv(name, n, m)                        \
    vector<vector<ll>> name(n, vector<ll>(m)); \
    f(i, 0, n) f(j, 0, m) cin >> name[i][j];
#define yes cout << "YES\n"
#define no cout << "NO\n"
const ll MOD = 1e9 + 7;
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;

// P.S :- traverse a tree given the root
// node using recursion. print all nodes in any order.

int n, m;
vector<vector<int>> adj;
vector<int> vis;
void dfs(int p)
{
    if (vis[p] == 1)
        return;
    vis[p] = 1;
    cout << p << '\n';
    for (auto c : adj[p])
    {
        dfs(c);
    }
}
void rutu()
{
    cin >> n >> m;
    adj.assign(n, vector<int>());
    vis.assign(n, 0);
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(0);
}
int main()
{

    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
