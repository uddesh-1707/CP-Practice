// 31/03/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=718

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

const ll N = 1005;
ll n;
ll a[N], b[N], dp[N][N];

void rutu()
{
    cin >> n;
    f(i, 1, n + 1)
    {
        cin >> a[i];
    }
    f(i, 1, n + 1)
    {
        cin >> b[i];
    }

    for (ll i = 1; i <= n; i++)
    {
        for (ll j = 1; j <= n; j++)
        {
            if (abs(a[i] - b[j]) <= 4)
            {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            }
            else
            {
                dp[i][j] = max({dp[i - 1][j], dp[i][j - 1], dp[i - 1][j - 1]});
            }
        }
    }
    cout << dp[n][n] << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("nocross.in", "r", stdin);
    freopen("nocross.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
