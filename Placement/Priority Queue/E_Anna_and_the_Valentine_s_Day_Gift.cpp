// 24/04/2026
// https://codeforces.com/contest/1931/problem/E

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
    ll n, m;
    cin >> n >> m;
    iv(a, n);
    ll total_digi = 0;
    v zeross;
    f(i, 0, n)
    {
        string s = to_string(a[i]);
        total_digi += s.size();
        ll cnt = 0;
        for (ll i = s.size() - 1; i >= 0; i--)
        {
            if (s[i] == '0')
                cnt++;
            else
                break;
        }
        zeross.push_back(cnt);
    }
    sort(zeross.rbegin(), zeross.rend());
    // anna will try to remove zeros , but only
    // at alternate turns
    ll remo = 0;
    for (ll i = 0; i < n; i += 2)
    {
        remo += zeross[i];
    }
    ll ans = total_digi - remo;
    if (ans > m)
        cout << "Sasha" << '\n';
    else
        cout << "Anna" << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
