// 16/01/2026
// https://cses.fi/problemset/task/1668/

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
ll team[N];
bool bfs(ll u)
{

    team[u] = 1;
    deque<ll> deq;
    deq.push_back(u);
    while (!deq.empty())
    {
        int curr = deq.front();
        deq.pop_front();
        ll color = team[curr] == 1 ? 2 : 1;
        for (ll v : adj[curr])
        {
            // if unvisited
            if (team[v] == -1)
            {
                team[v] = (team[curr] == 1 ? 2 : 1);
                deq.push_back(v);
            }
            // if visited and same team -> impossible
            else if (team[v] == team[curr])
            {
                return false;
            }
        }
    }
    return true;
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
    memset(team, -1, sizeof(team));
    f(i, 0, n)
    {
        if (team[i] == -1)
        {
            if (!bfs(i))
            {
                cout << "IMPOSSIBLE" << '\n';
                return;
            }
        }
    }
    f(i, 0, n)
    {
        cout << team[i] << " ";
    }
    cout << '\n';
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