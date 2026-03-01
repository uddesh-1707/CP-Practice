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
ll n, dist, e;
v adj[N];
ll dist_end1[N], dist_end2[N];
void dfs1(ll u, ll p, ll d, ll which_end)
{
    if (which_end == 1)
        dist_end1[u] = d;
    else if (which_end == 2)
        dist_end2[u] = d;
    for (ll v : adj[u])
    {
        if (v != p)
        {
            dfs1(v, u, d + 1, which_end);
        }
    }
    if (d > dist)
    {
        dist = d;
        e = u;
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
        b--;
        adj[a].push_back(b);
        adj[b].push_back(a);
    }
    // root the tree form both the end
    // of diameter and calculate results for those two
    // and for each node take max from those results
    dist = -1;
    dfs1(0, -1, 0,0);
    dist = -1;
    ll diameter_end1 = e;
    dfs1(diameter_end1, -1, 0,0);
    ll diameter_end2 = e;
    // cout << diameter_end1 << " " << diameter_end2 << '\n';
    //  now run dfs from both end and make them rooted

    dfs1(diameter_end1, -1, 0, 1);
    dfs1(diameter_end2, -1, 0, 2);
    f(i, 0, n)
    {
        cout << max(dist_end1[i], dist_end2[i]) << " ";
    }
    cout << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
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
