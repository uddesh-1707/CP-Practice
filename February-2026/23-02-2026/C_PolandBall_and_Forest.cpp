// 23/02/2026
// https://codeforces.com/contest/755/problem/C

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

const ll N = 1e4 + 7;
ll n;
vector<int> adj[N];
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
void rutu()
{
    cin >> n;
    f(i, 0, n)
    {
        ll val;
        cin >> val;
        val--; // 0 - based
        adj[i].push_back(val);
        adj[val].push_back(i);
    }
    int trees = 0;
    f(i, 0, n)
    {
        if (!vis[i])
        {
            trees++;
            dfs(i);
        }
    }
    cout << trees << '\n';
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