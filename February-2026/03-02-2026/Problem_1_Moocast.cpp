// 03/02/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=669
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

const ll N = 1000 + 7;
vector<ll> adj[N];
pair<ll, ll> cor[N];
ll n;
bool vis[N];

void dfs(ll u)
{
    vis[u] = true;
    for (ll v : adj[u])
    {
        if (!vis[v])
        {
            dfs(v);
        }
    }
}
bool isconnected(ll mid)
{
    // concstruct the graph
    f(i, 0, n)
    {
        adj[i].clear();
    }
    f(i, 0, n)
    {
        f(j, i + 1, n)
        {
            ll dx = cor[i].first - cor[j].first, dy = cor[i].second - cor[j].second;

            if (dx * dx + dy * dy <= mid)
            {
                adj[i].push_back(j);
                adj[j].push_back(i);
            }
        }
    }

    // check if whole graph is build or not
    fill(vis, vis + n, false);
    ll connected = 0;
    f(i, 0, n)
    {
        if (!vis[i])
        {
            connected++;
            dfs(i);
        }
    }
    return connected == 1;
}
void rutu()
{
    cin >> n;
    f(i, 0, n)
    {
        cin >> cor[i].first >> cor[i].second;
    }
    // 0000111 -> find 1st one
    // that is minimum X distance
    ll low = 0, high = 1e12, ans = -1;
    while (low <= high)
    {
        ll mid = low + (high - low) / 2;
        if (isconnected(mid))
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    cout << ans << '\n';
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
