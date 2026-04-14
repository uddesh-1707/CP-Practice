// 14/04/2026
// https://codeforces.com/contest/1777/problem/C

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

const ll N = 1e5;
vector<ll> fact[N + 7];

void precomp()
{
    for (ll i = 1; i <= N; i++)
    {
        for (ll j = i; j <= N; j += i)
        {
            fact[j].push_back(i);
        }
    }
}

void rutu()
{
    ll n, m;
    cin >> n >> m;
    iv(a, n);
    // order doesn't matter here
    sort(a.begin(), a.end());

    ll ans = LLONG_MAX, hi = 0, cnt = 0;
    map<ll, ll> mp;
    for (ll lo = 0; lo < n; lo++)
    {
        // in window all elements must
        // give remainder 0 to m-1 i.e 1 to m
        while (hi < n && cnt < m)
        {
            for (auto it : fact[a[hi]])
            {
                if (it <= m)
                {
                    mp[it]++;
                    if (mp[it] == 1)
                    {
                        cnt++;
                    }
                }
            }
            hi++;
        }
        if (cnt == m)
        {
            ans = min(ans, a[hi - 1] - a[lo]);
        }
        for (auto it : fact[a[lo]])
        {
            if (it <= m)
            {
                mp[it]--;
                if (mp[it] == 0)
                {
                    cnt--;
                }
            }
        }
    }

    if (ans == LLONG_MAX)
        cout << -1 << '\n';
    else
        cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("pairup.in", "r", stdin);
    // freopen("pairup.out", "w", stdout);
    precomp();
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}

// T.C :- O(nlogn + n*sqrt(a[i]))
// S.C :- 1e5
