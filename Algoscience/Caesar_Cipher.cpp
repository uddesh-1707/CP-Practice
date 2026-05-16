// 16/05/2026
// https://atcoder.jp/contests/abc232/tasks/abc232_b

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

void rutu()
{
    string s, t;
    cin >> s;
    cin >> t;
    ll n = s.length();
    ll diff = (s[0] - t[0] + 26) % 26;
    f(i, 1, n)
    {
        if ((s[i] - t[i] + 26) % 26 == diff)
            continue;
        else
        {
            cout << "No" << '\n';
            return;
        }
    }
    cout << "Yes" << '\n';
    // char val = 'f' - 'b';
    // cout << val%25 << '\n';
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
