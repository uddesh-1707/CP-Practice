// 19/05/2026
// https://atcoder.jp/contests/abc456/tasks/abc456_c

#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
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

const ll MODD = 998244353;
const ll N = 3e5 + 7;
ll dp[N];

void rutu()
{
    string s;
    cin >> s;
    ll n = s.length(), ans = 0, i = 0, j = 0;
    while (i < n)
    {
        while (j + 1 < n && s[j + 1] != s[j])
            j++;
        ll len = j - i + 1;
        ans += (len * (len + 1)) / 2;
        ans %= MODD;
        i = j + 1;
        j = i;
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
