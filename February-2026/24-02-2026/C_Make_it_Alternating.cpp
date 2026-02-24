// 24/02/2026
// https://codeforces.com/contest/1879/problem/C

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

const ll MODD = 998244353;
const ll N = 2e5 + 7;
ll fact[N];

void fact_comp()
{
    fact[0] = 1;
    fact[1] = 1;
    for (int i = 2; i <= 2e5; i++)
    {
        fact[i] = (fact[i - 1] * i) % MODD;
    }
}
void rutu()
{
    string s;
    cin >> s;
    ll n = s.length();
    if (n == 1)
    {
        cout << 0 << " " << 1 << '\n';
        return;
    }
    ll cnt = 1, ops = 0, ways = 1;
    f(i, 1, n)
    {
        if (s[i] != s[i - 1])
        {
            // multiplication rule
            ways = (ways * cnt) % MODD;
            ops += (cnt - 1);
            cnt = 1;
        }
        else
        {
            cnt++;
        }
    }

    ways = (ways * cnt) % MODD;
    ops += (cnt - 1);
    ways = (ways * fact[ops]) % MODD;
    cout << ops << " " << ways << '\n';
}

int main()
{
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);
    int t = 1;
    cin >> t;
    fact_comp();
    while (t--)
    {
        rutu();
    }
    return 0;
}
