// 23/02/2026
// https://codeforces.com/contest/839/problem/C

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

const ll N = 1e5 + 7;
ll n;
vector<int> adj[N];
double ans = 0.0;

void dfs(ll u, ll p, ll depth, double prob)
{
    ll child = 0;
    for (ll v : adj[u])
    {
        if (v != p)
        {
            child++;
        }
    }
    if (child == 0)
    {
        // it is leaf add prob
        ans += depth * prob;
        return;
    }

    for (ll v : adj[u])
    {
        if (v != p)
        {
            dfs(v, u, depth + 1, prob / child);
        }
    }
}
void rutu()
{
    cin >> n;
    f(i, 0, n - 1)
    {
        ll a, b;
        cin >> a >> b;
        a--;
        b--; // 0 - based
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    // calculate distance for root node and divide by total no . of leaf
    // nodes
    dfs(0, -1, 0, 1.0);
    cout << fixed << setprecision(15) << ans << '\n';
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