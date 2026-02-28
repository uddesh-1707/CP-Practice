// 25/02/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=788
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

const ll N = 5000 + 7;
ll n, q, connected;
vector<pair<ll, ll>> adj[N];

// k is threshold
void dfs(ll u, ll p, ll k)
{
    for (auto v : adj[u])
    {
        if (v.first != p && v.second >= k)
        {
            connected++;
            dfs(v.first, u, k);
        }
    }
}
void rutu()
{
    cin >> n >> q;
    f(i, 0, n - 1)
    {
        ll a, b, c;
        cin >> a >> b >> c;
        a--;
        b--;
        adj[a].push_back({b, c});
        adj[b].push_back({a, c});
    }
    while (q--)
    {
        ll a, b;
        cin >> a >> b;
        b--;
        connected = 0;
        dfs(b, -1, a);
        cout << connected << '\n';
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("mootube.in", "r", stdin);
    freopen("mootube.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
