// 19/03/2025
// https://cses.fi/problemset/task/1639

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
ll dp[5005][5005];
string a, b;
void rutu()
{
    cin >> a;
    cin >> b;
    n = a.size(), m = b.size();
    for (ll i = 0; i < n; i++)
    {
        dp[i][0] = i + ((a[i] == b[0]) ? 0 : 1);
    }
    for (ll i = 0; i < m; i++)
    {
        dp[0][i] = i + ((a[0] == b[i]) ? 0 : 1);
    }
    for (ll i = 1; i < n; i++)
    {
        for (ll j = 1; j < m; j++)
        {
            ll cost = (a[i] == b[j]) ? 0 : 1;
            dp[i][j] = min({dp[i - 1][j - 1] + cost, dp[i - 1][j] + 1, dp[i][j - 1] + 1});
        }
    }
    cout << dp[n - 1][m - 1];
    // adding char to b and removing char from a is same thing
    // a = tlea , b = tle
    // adding char to b --> a = tlea , b = tlea
    // removing char from a --> a = tle , b = tle
    // and wise versa which gives dp[i-1][j]+1 and dp[i][j-1]+1
    // dp[i-1][j-1] --> replace either of character in string
    // to match the char
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
