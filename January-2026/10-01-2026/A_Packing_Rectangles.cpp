// 10/01/2026
// https://codeforces.com/edu/course/2/lesson/6/2/practice/contest/283932/problem/A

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

ll w, h, n;

bool check(ll mid)
{
    ll val1 = mid / w;
    ll val2 = mid / h;

    // return ll(val1 * val2) >= n; --> gives WA
    if (val1 == 0 || val2 == 0)
        return false;
    // x*y >= n
    // y >= n/x ,i.e ceil(n/x)
    // y >= (n+x-1)/x , formula ceil(a/b) = (a+b-1)/b
    return val2 >= (n + val1 - 1) / val1;
}
void rutu()
{
    cin >> w >> h >> n;

    // BS on length of square , can check
    // if given no.of rectangles can be fitted in
    // square or not
    // 000001111111 - find first 1
    ll low = 1, high = max(w, h) * 1LL * n, ans = 0;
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
