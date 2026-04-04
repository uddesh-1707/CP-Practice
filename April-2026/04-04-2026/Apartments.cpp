// 04/04/2026
// https://cses.fi/problemset/task/1084/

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

void rutu()
{
    ll n, m, k;
    cin >> n >> m >> k;
    iv(a, n);
    iv(b, m);
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    ll cnt = 0, i = 0, j = 0;
    while (i < n && j < m)
    {
        if (abs(a[i] - b[j]) <= k)
        {
            // if  possible then grab
            i++;
            j++;
            cnt++;
        }
        else
        {
            if (a[i] - b[j] > k)
            {
                // if applicant desire is big then
                // move to next apartment
                j++;
            }
            else
            {
                // if if applicant desire is small
                // then move to next applicant
                i++;
            }
        }
    }
    cout << cnt << '\n';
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
