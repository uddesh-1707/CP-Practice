// 11/01/2026
// https://cses.fi/problemset/task/2422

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
bool check(ll mid)
{
    ll cnt = 0;
    f(i, 1, n + 1)
    {
        cnt += min(n, mid / i);
    }
    return cnt >= (n * n + 1) / 2;
}
void rutu()
{

    cin >> n;
    // Genral form of matrix
    // Row i : i*1 i*2 ...... i*n
    // to find how many value <=  mid
    // i*n <= mid --> n <= mid/i
    // BS on
    // 000001111111 - find first 1
    ll low = 1, high = n * n, ans = 0;
    while (low <= high)
    {
        ll mid = low + (high - low) / 2;
        if (check(mid))
        {
            ans = mid;
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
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
