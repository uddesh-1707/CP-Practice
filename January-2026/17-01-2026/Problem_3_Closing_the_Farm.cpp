// 17/01/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=644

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

const ll N = 3000 + 7;
ll n, m;
vector<ll> adj[N];
bool vis[N], closed[N]; // false not visited , not closed
void dfs(ll u)
{
    vis[u] = true;
    for (ll v : adj[u])
    {
        if (!vis[v] && !closed[v])
        {
            dfs(v);
        }
    }
}

void connected_cmpnts()
{
    ll ans = 0;
    f(i, 0, n)
    {
        if (!vis[i] && !closed[i])
        {
            dfs(i);
            ans++;
        }
    }
    if (ans > 1)
        no; // farm is not fully connected
    else
        yes; // farm is fully connected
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
        adj[b].push_back(a);
    }
    f(i, 0, n)
    {
        // we have to tell initially
        connected_cmpnts();
        ll val;
        cin >> val;
        val--;                     // 0 based
        closed[val] = true;        // closed this barn
        f(j, 0, n) vis[j] = false; // after each closing done
        // reset the visited value
    }
}
int main()
{

    //  freopen("closing.in", "r", stdin);
    //  freopen("closing.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
