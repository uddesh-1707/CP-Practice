// 01/03/2026
// https://codeforces.com/contest/665/problem/C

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

void rutu()
{
    string s;
    cin >> s;
    ll n = s.length();
    f(i, 1, n)
    {
        if (s[i] == s[i - 1])
        {
            for (char j = 'a'; j <= 'z'; j++)
            {
                if (j != s[i - 1] && (i + 1 == n || j != s[i + 1]))
                {
                    s[i] = j;
                    break;
                }
            }
        }
    }
    cout << s << '\n';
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