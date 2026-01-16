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

/*
P.S :- traverse a tree for every node, basically
 get all nodes, i want you to recurse on 
 every node, but you should not recurse on 
 if the difference between values of start point and
  node value is less than fixed K.

*/

int n, m, k;
vector<vector<int>> adj;
vector<int> vis, val;
void dfs(int p, int start)
{
    // start = val[0]
    // can't be apply this way cause it gets applied to
    // starting node , so can't do it
    // mention explicitly if not start node
    if (vis[p] == 1 || (abs(val[p] - start) < k && p != 0))
        return;
    vis[p] = 1;
    cout << p << '\n';
    for (auto c : adj[p])
    {
        dfs(c, start);
    }
}
void rutu()
{
    cin >> n >> m >> k;
    adj.assign(n, vector<int>());
    vis.assign(n, 0);
    val.resize(n);
    f(i, 0, n)
    {
        cin >> val[i];
    }
    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    dfs(0, val[0]);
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
