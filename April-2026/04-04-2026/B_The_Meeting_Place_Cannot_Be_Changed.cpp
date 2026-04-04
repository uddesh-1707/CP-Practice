// 04/04/2026
// https://codeforces.com/contest/782/problem/B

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

const ll N = 60007;
ll n;
ld s[N], v1[N];

bool check(double time)
{
    // we calulate possible range of travel for given time
    // of each friend , check if they all intersect or not
    ld left = -1e18, right = 1e18;
    f(i, 0, n)
    {
        // for intersection , we take max for left
        // min of right
        left = max(left, s[i] - (v1[i] * time));
        right = min(right, s[i] + (v1[i] * time));

        if (left > right)
        {
            return false;
        }
    }
    return true;
}
void rutu()
{
    cin >> n;
    f(i, 0, n)
    {
        cin >> s[i];
    }
    f(i, 0, n)
    {
        cin >> v1[i];
    }
    // s = v*t --> t = s/v;
    // BS on time (real number)
    ld lo = 0.0, hi = 1e18;
    ld ans = -1;
    // atmost 200 iterations worst case
   // so feasible to use the const loop
    f(i, 0, 200)
    {
        ld mid = lo + (hi - lo) / 2;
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
    cout << fixed << setprecision(12) << ans << '\n';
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
