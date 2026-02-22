// 22/02/2026
// https://cses.fi/problemset/task/1674/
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

const ll N = 2e5 + 7;
ll n;
vector<int> adj[N];
ll dist[N];

void dfs(ll u, ll p)
{
    dist[u] = 1;
    for (ll v : adj[u])
    {
        if (u != p)
        {
            dfs(v, u);
            dist[u] += dist[v];
        }
    }
}
void rutu()
{
    // for a node calculate number of nodes in its
    // subtree
    cin >> n;
    f(i, 0, n - 1)
    {
        ll val;
        cin >> val;
        // 0 based
        val--;
        // adj[i+1].push_back(val);
        adj[val].push_back(i + 1);
    }
    dfs(0, -1);
    f(i, 0, n)
    {
        // dist[i]--;
        cout << dist[i] << " ";
    }
    cout << '\n';
}
int main()
{
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
