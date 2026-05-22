// 21/05/2026
// https://atcoder.jp/contests/abc446/tasks/abc446_c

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
    ll n, d;
    cin >> n >> d;
    iv(a, n);
    iv(b, n);
    // priority_queue<pair<ll,ll>> pq;
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    ll last_idx = 0;
    f(i, 0, n)
    {
        pq.push({i, a[i]});
        ll val = b[i];
        while (!pq.empty() && val > 0)
        {
            auto p = pq.top();
            pq.pop();
            ll idx = p.first, qty = p.second;
            ll c = min(qty, val);
            qty -= c;
            val -= c;
            if (qty > 0)
            {
                pq.push({idx, qty});
            }
        }
        while (!pq.empty() && i - pq.top().first >= d)
        {
            pq.pop();
        }
    }
    ll ans = 0;
    while (!pq.empty())
    {
        ans += pq.top().second;
        pq.pop();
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
    cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
