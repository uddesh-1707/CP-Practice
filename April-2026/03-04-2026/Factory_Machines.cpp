// 03/04/2026
// https://cses.fi/alon/task/1620/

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

const ll N = 2e5 + 7;
ll n, t;
ll a[N];

bool check(ll x)
{

    ll time_req = 0;
    f(i, 0, n)
    {
        time_req += (x / a[i]);
    }
    // return time_req <= t; --> wrong
    //  we have to check minimum time
    return time_req >= t;
}

void rutu()
{
    cin >> n >> t;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    // hi = min element * t will be the upper bound
    // fastest machine produces all t prdocuts
    ll lo = 1, hi = (*min_element(a, a + n)) * t, ans = -1;
    // BS on time  required to make t products
    while (lo <= hi)
    {
        // 00001111 -> first 1
        ll mid = lo + (hi - lo) / 2;
        if (check(mid))
        {
            ans = mid;
            hi = mid - 1;
        }
        else
        {
            lo = mid + 1;
        }
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("checklist.in", "r", stdin);
    // freopen("checklist.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}