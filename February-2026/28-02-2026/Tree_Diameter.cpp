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
ll n,dist,e;
v adj[N];
void dfs(ll u, ll p,ll depth)
{
    for (ll v : adj[u])
    {
        if (v != p)
        {
            dfs(v, u,depth+1);
        }
    }
    if(depth > dist){
        dist = depth;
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
    // run dfs two times
    dfs(0,-1,0);
    dist=0;
    dfs(e,-1,0);
    cout << dist << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("milkvisits.in", "r", stdin);
    // freopen("milkvisits.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
