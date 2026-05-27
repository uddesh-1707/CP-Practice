// 26/05/2026
// https://atcoder.jp/contests/abc447/tasks/abc447_d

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
const ld PI = 3.141592653589793238462643383279502884L;
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;

void rutu()
{
    string s;
    cin >> s;
    ll n = s.length();
    v a, b, c;
    f(i, 0, n)
    {
        if (s[i] == 'A')
        {
            a.push_back(i);
        }
        else if (s[i] == 'B')
        {
            b.push_back(i);
        }
        else
        {
            c.push_back(i);
        }
    }
    // remove indices from b which are less than a's , same for c
    ll i = 0, j = 0, k = 0;
    ll cnt = 0;
    while (i < a.size() && j < b.size() && k < c.size())
    {

        while (j < b.size() && b[j] < a[i])
            j++;
        while (k < c.size() && c[k] < b[j])
            k++;

        if (j < b.size() && k < c.size())
        {
            cnt++;
            i++;
            j++;
            k++;
        }
    }
    cout << cnt << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("convention2.in", "r", stdin);
    // freopen("convention2.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
