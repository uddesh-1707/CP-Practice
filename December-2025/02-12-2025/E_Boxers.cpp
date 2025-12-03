// 02/12/2025
// https://codeforces.com/contest/1203/problem/E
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

void rutu()
{
    ll n;
    cin >> n;

    iv(a, n);
    v mark(150005, 0);

    sort(a.begin(),a.end());
    f(i, 0, n)
    {
        // by - , +
        // i can find the in mark or not
        // here order of checking matters
        // first - , then 0 and then + 

        if (a[i] - 1 > 0 && mark[a[i] - 1] == 0)
        {
            mark[a[i] - 1] = 1;
        }
        else if (mark[a[i]] == 0)
        {
            mark[a[i]] = 1;
        }
         else if (a[i] + 1 < mark.size() && mark[a[i] + 1] == 0)
        {
            mark[a[i] + 1] = 1;
        }
        // no need of continue
    }

    int ans = count(mark.begin(), mark.end(), 1);
    cout << ans << '\n';
}

int main()
{
    // freopen("lemonade.in", "r", stdin);
    // freopen("lemonade.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
