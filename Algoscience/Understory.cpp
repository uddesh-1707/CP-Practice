// 20/05/2026
// https://atcoder.jp/contests/abc451/tasks/abc451_c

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
    ll q;
    cin >> q;
    priority_queue<ll, v, greater<ll>> pq;
    while (q--)
    {
        ll a, b;
        cin >> a >> b;
        if (a == 1)
        {
            pq.push(b);
        }
        else
        {
            while (!pq.empty() && pq.top() <= b)
            {
                pq.pop();
            }
        }
        cout << pq.size() << '\n';
    }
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
