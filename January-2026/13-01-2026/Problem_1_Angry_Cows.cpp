// 13/01/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=594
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
ll n, a[N], k;

// mid --> minimum R ,
bool check(ll mid)
{

    int start = a[0], cows = 1;

    for (int i = 0; i < n; i++)
    {

        if (a[i] >= start && a[i] <= start + 2 * mid)
        {
            continue;
        }
        else
        {
            cows++;
            start = a[i];
        }
    }

    if (cows <= k)
    {
        return true;
    }
    else
    {
        return false;
    }
}
void rutu()
{

    cin >> n >> k;
    f(i, 0, n)
    {
        cin >> a[i];
    }
    sort(a, a + n);
    // BS on R , and try with given number of cows
    // i can detonate all haley bales or not
    // 000001111111 - find first
    ll low = 0, high = *max_element(a, a + n) - *min_element(a, a + n), ans = 0;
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

    freopen("angry.in", "r", stdin);
    freopen("angry.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
