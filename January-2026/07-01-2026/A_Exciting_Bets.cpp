// 07/01/2026
// https://codeforces.com/problemset/problem/1543/A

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
    ll a, b;
    cin >> a >> b;
    if (a == b)
    {
        cout << 0 << " " << 0 << '\n';
        return;
    }
    else
    {
        // assume a > b
        if (b > a)
            swap(a, b);

        ll gcd = a - b;
        ll rem = b % gcd;
        ll moves = min(rem, gcd - rem);

        cout << gcd << " " << moves << '\n';
    }
}
int main()
{

    //  freopen("input.in", "r", stdin);
    //  freopen("output.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
