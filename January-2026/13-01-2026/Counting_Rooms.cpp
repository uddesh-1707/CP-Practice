// 13/01/2026
// https://cses.fi/problemset/task/1192/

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

ll n, m;
vector<vector<char>> grid;
vector<vector<bool>> vis;

ll dx[4] = {-1, 0, 1, 0}, dy[4] = {0, 1, 0, -1};

void dfs(ll x, ll y)
{
    vis[x][y] = true;

    f(i, 0, 4)
    {
        ll new_x = x + dx[i];
        ll new_y = y + dy[i];

        if (new_x >= 0 && new_x < n && new_y >= 0 && new_y < m &&
            !vis[new_x][new_y] && grid[new_x][new_y] == '.')
        {
            dfs(new_x, new_y);
        }
    }
}

void rutu()
{
    cin >> n >> m;
    grid.resize(n, vector<char>(m));
    vis.assign(n, vector<bool>(m, false));

    f(i, 0, n)
    {
        f(j, 0, m)
        {
            cin >> grid[i][j];
        }
    }

    ll calls = 0;
    f(i, 0, n)
    {
        f(j, 0, m)
        {
            if (grid[i][j] == '.' && !vis[i][j])
            {
                dfs(i, j);
                calls++;
            }
        }
    }
    cout << calls << '\n';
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
