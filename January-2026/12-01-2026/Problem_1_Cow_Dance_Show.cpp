// 12/01/2026
// https://usaco.org/index.php?page=viewproblem2&cpid=690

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
ll n, a[N], t;

bool check(ll mid)
{
    // prefix sum fails , cuz any cow
    // in window can finish early , not necessary the
    // last ones , so use diff method
    // can also be done using priority queue
    multiset<int> m;
    f(i, 0, mid)
    {
        m.insert(a[i]);
    }
    f(i, mid, n)
    {
        int curr_small = *m.begin();
        m.insert(curr_small + a[i]);
        m.erase(m.find(curr_small));
        // m.erase((curr_small)); --> can't do this
        // cuz it will delete all value equal to curr_small
        // i.e multiple deleltions
    }
    return *(--m.end()) <= t;
}
void rutu()
{

    cin >> n >> t;
    f(i, 0, n)
    {
        cin >> a[i];
    }

    // BS on size of k
    // 000001111111 - find first 1
    ll low = 1, high = n, ans = 0;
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

    freopen("cowdance.in", "r", stdin);
    freopen("cowdance.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
