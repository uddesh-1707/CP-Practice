// 21/05/2026
// https://atcoder.jp/contests/abc447/tasks/abc447_c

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
    // all char frewuency must be same
    // except 'A'
    string s, t;
    cin >> s;
    cin >> t;
    if (s == t)
    {
        cout << 0 << '\n';
        return;
    }
    string a = "", b = "";
    f(i, 0, s.length())
    {
        if (s[i] != 'A')
            a += s[i];
    }
    f(i, 0, t.length())
    {
        if (t[i] != 'A')
            b += t[i];
    }
    if (a != b)
    {
        cout << -1 << '\n';
        return;
    }
    v val1, val2;
    ll cnt = 0;
    f(i, 0, s.length())
    {
        if (s[i] == 'A')
        {
            cnt++;
        }
        else
        {
            val1.push_back(cnt);
            cnt = 0;
        }
    }
    val1.push_back(cnt);
    cnt = 0;
    f(i, 0, t.length())
    {
        if (t[i] == 'A')
        {
            cnt++;
        }
        else
        {
            val2.push_back(cnt);
            cnt = 0;
        }
    }
    val2.push_back(cnt);
    ll ans = 0;
    f(i, 0, min(val1.size(), val2.size()))
    {
        ans += abs(val1[i] - val2[i]);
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
