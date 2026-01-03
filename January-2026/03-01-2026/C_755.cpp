// 03/01/2026
// https://atcoder.jp/contests/abc114/tasks/abc114_c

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

ll n;
int ans = 0;

void rec(ll curr, int mask)
{
    if (curr > n)
        return;

    // converting to string causes tle
    if (mask == 7)
        ans++;

    rec(curr * 10 + 3, mask | 1);
    rec(curr * 10 + 5, mask | 2);
    rec(curr * 10 + 7, mask | 4);
}
void rutu()
{
    cin >> n;
    rec(3, 1);
    rec(5, 2);
    rec(7, 4);
    cout << ans << '\n';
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
