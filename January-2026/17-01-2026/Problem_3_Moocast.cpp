// 17/01/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=668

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

struct Cor
{
    ll x, y, w;
};
const ll N = 200 + 7;
ll n, cow_reached = 0;
vector<ll> adj[N];
bool vis[N];

void dfs(ll u)
{
    if (vis[u])
        return;
    // find max size of connected component
    // and that is the answer
    cow_reached++;
    vis[u] = true;
    for (auto v : adj[u])
    {
        // if (!vis[u])
        //{
        dfs(v);
        //}
    }
}

void rutu()
{
    cin >> n;
    vector<Cor> Cordinates(n);
    f(i, 0, n)
    {
        cin >> Cordinates[i].x >> Cordinates[i].y >> Cordinates[i].w;
    }
    f(i, 0, n)
    {
        f(j, 0, n)
        {
            ll dx = Cordinates[i].x - Cordinates[j].x;
            ll dy = Cordinates[i].y - Cordinates[j].y;
            // i->j <= w[i]
            if (dx * dx + dy * dy <= Cordinates[i].w * Cordinates[i].w)
            {
                adj[i].push_back(j);
            }
        }
    }
    ll max_cow = 1;
    f(i, 0, n)
    {
        cow_reached = 0;
        fill(vis, vis + n, false);
        // f(i,0,n) vis[i] = false;
        dfs(i);
        max_cow = max(max_cow, cow_reached);
    }
    cout << max_cow << '\n';
}
int main()
{

    freopen("moocast.in", "r", stdin);
    freopen("moocast.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
