// 19/05/2026
// https://atcoder.jp/contests/abc454/tasks/abc454_c

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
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

const ll N = 3e5 + 7;
ll n, m;
v adj[N];
bool vis[N];
void dfs(ll u)
{
    vis[u] = true;
    for (ll e : adj[u])
    {
        if (!vis[e])
        {
            dfs(e);
        }
    }
}
void rutu()
{
    cin >> n >> m;
    f(i, 0, m)
    {
        ll a, b;
        cin >> a >> b;
        a--;
        b--;
        adj[a].push_back(b);
    }
    vis[0] = true;
    dfs(0);
    ll cnt = 0;
    f(i, 0, n)
    {
        if (vis[i])
            cnt++;
    }
    cout << cnt << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
