// 05/04/2026
// https://cses.fi/problemset/task/1090/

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

#include <bits/stdc++.h>
using namespace std;

void rutu()
{
    ll n, x;
    cin >> n >> x;
    iv(a, n);
    sort(a.begin(), a.end());
    ll ans = 0, i = 0, j = n - 1;
    while (i <= j)
    {
        // u have choice to take one or two at same time
        // greedy is to take large and small together
        if (a[i] + a[j] <= x)
        {
            i++;
            j--;
        }
        else
        {
            j--;
        }
        ans++;
    }
    cout << ans << '\n';
}
int main()
{

    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("input.txt", "r", stdin);
    // freopen("output.txt", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
