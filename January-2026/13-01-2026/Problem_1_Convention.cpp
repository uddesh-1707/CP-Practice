// 13/01/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=858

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

const ll N = 1e5 + 7;
ll n, a[N], m, c;

// similar to painter partiotion
bool check(ll mid)
{
    ll cnt_of_bus = 1, cnt_of_cow_on_bus = 0, time_of_first_cow_in_chunk = a[0];
    f(i, 0, n)
    {
        cnt_of_cow_on_bus++;
        if (a[i] - time_of_first_cow_in_chunk > mid || cnt_of_cow_on_bus > c)
        {
            cnt_of_bus++;
            cnt_of_cow_on_bus = 1;
            if (cnt_of_bus > m)
                return false;
            time_of_first_cow_in_chunk = a[i];
        }
    }
    return true;
}
void rutu()
{

    cin >> n >> m >> c;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    sort(a, a + n);
    // BS on sorted AT of cows and divide them
    // into m equal parts
    // 000001111111 - find first
    ll mini = *min_element(a, a + n);
    ll maxi = *max_element(a, a + n);
    ll low = 0, high = maxi - mini, ans = 0;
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

    freopen("convention.in", "r", stdin);
    freopen("convention.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
