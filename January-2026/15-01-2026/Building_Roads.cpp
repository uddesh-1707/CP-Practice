// 15/01/2026
// https://cses.fi/problemset/task/1666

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

const ll N = 1e6 + 7;
ll n, m;
vector<ll> adj[N];
bool vis[N];
void dfs(ll u)
{
    vis[u] = true;

    for (ll v : adj[u])
    {
        if (!vis[v])
        {
            // mark first node of new component
            dfs(v);
            // mark the last node of old component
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
        adj[b].push_back(a);
    }

    // calculate number of connected component
    // and -1 , that is the answer
    ll ans = 0;
    v path;
    f(i, 0, n)
    {
        if (!vis[i])
        {
            dfs(i);
            ans++;
            path.push_back(i + 1);
        }
    }
    if (ans == 0)
        cout << 0 << '\n';
    else
    {
        cout << ans - 1 << '\n';
        f(i, 0, path.size() - 1)
        {
            cout << path[i] << " " << path[i + 1] << '\n';
        }
        cout << '\n';
    }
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
