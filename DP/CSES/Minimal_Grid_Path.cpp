// 31/06/2026
// https://cses.fi/problemset/task/3359/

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

#include <bits/stdc++.h>
using namespace std;

const ll N = 3005;
ll n;
string a[N];
bool vis[N][N];
vector<pair<int, int>> vp;
void rutu()
{
    ll n;
    cin >> n;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    vector<pair<ll, ll>> curr;
    curr.push_back({0, 0});
    string ans;
    f(i, 0, 2 * n - 1)
    {
        char mini = 'Z';
        for (auto it : curr)
        {
            mini = min(mini, a[it.first][it.second]);
        }
        vector<pair<ll, ll>> next;
        for (auto it : curr)
        {
            if (a[it.first][it.second] == mini)
            {
                // add the two possible choices from here
                if (it.first + 1 < n && !vis[it.first + 1][it.second])
                {
                    next.push_back({it.first + 1, it.second});
                    vis[it.first + 1][it.second] = true;
                }
                if (it.second + 1 < n && !vis[it.first][it.second + 1])
                {
                    next.push_back({it.first, it.second + 1});
                    vis[it.first][it.second + 1] = true;
                }
            }
        }
        ans += mini;
        curr = next;
    }
    cout << ans << '\n';
}
int main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
