// 03/04/2026
// https://cses.fi/alon/task/1085/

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
ll n, k;
ll a[N];

bool check(ll x)
{
    // if with given sum x if i can divide them into k subarrays
    // then it is my candidate soln
    ll used = 1; // at least 1 subarray
    ll cur_sum = 0;

    for (int i = 0; i < n; i++)
    {
        if (cur_sum + a[i] <= x)
        {
            cur_sum += a[i];
        }
        else
        {
            used++;
            cur_sum = a[i];
        }
    }

    return used <= k;
}
void rutu()
{
    cin >> n >> k;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    // i have to  minimize the max sum from all  k divided subarrays
    ll lo = *max_element(a, a + n), hi = accumulate(a, a + n, 0LL), ans = -1;
    while (lo <= hi)
    {
        // 0000111 -> first 1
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
