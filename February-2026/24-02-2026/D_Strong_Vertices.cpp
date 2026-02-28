// 24/02/2026
// https://codeforces.com/contest/1857/problem/D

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
    // rearrange the eqn
    ll n;
    cin >> n;
    iv(a, n);
    iv(b, n);
    f(i, 0, n)
    {
        // c[i] = a[i]-b[i]
        // a[i] -= b[i]
        a[i] -= b[i];
    }
    ll maxi = *max_element(a.begin(), a.end());
    v ans;
    f(i, 0, n)
    {
        if (a[i] == maxi)
        {
            ans.push_back(i + 1);
        }
    }
    cout << ans.size() << '\n';
    for (auto it : ans)
    {
        cout << it << " ";
    }
    cout << '\n';
}

int main()
{
    // ios::sync_with_stdio(false);
    // cin.tie(0);

    // freopen("angry.in", "r", stdin);
    // freopen("angry.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
