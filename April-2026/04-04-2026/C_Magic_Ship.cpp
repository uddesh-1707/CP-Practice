// 04/04/2026
// https://codeforces.com/problemset/problem/1117/C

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



bool check(ll x , ll x1 , ll x2 , ll y1 , ll y2 , string s, ll n)
{
    ll new_x1 = x1, new_y1 = y1;

    ll dist_x = 0, dist_y = 0;

    // one full cycle movement
    f(i, 0, n)
    {
        if (s[i] == 'U')
            dist_y++;
        else if (s[i] == 'D')
            dist_y--;
        else if (s[i] == 'L')
            dist_x--;
        else if (s[i] == 'R')
            dist_x++;
    }

    // full cycles
    new_x1 += dist_x * (x / n);
    new_y1 += dist_y * (x / n);

    // remaining steps
    f(i, 0, (x % n))
    {
        if (s[i] == 'U')
            new_y1++;
        else if (s[i] == 'D')
            new_y1--;
        else if (s[i] == 'L')
            new_x1--;
        else if (s[i] == 'R')
            new_x1++;
    }

    return abs(x2 - new_x1) + abs(y2 - new_y1) <= x;
}
void rutu()
{
    ll x1, y1, x2, y2, n;
    string s;
    cin >> x1 >> y1;
    cin >> x2 >> y2;
    cin >> n;
    cin >> s;
    ll lo = 1, hi = 1e18, ans = -1;
    while (lo <= hi)
    {
        ll mid = lo + (hi - lo) / 2;
        if (check(mid,x1,x2,y1,y2,s,n))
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
