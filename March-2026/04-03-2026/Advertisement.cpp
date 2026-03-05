// 04/03/2026
// https://cses.fi/problemset/task/1142/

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

    v pse(n), nse(n);
    stack<pair<ll, ll>> st;

    // PSE
    f(i, 0, n)
    {
        while (!st.empty() && st.top().first >= a[i])
            st.pop();

        if (st.empty())
            pse[i] = -1;
        else
            pse[i] = st.top().second;

        st.push({a[i], i});
    }

    while (!st.empty())
        st.pop();

    // NSE
    for (ll i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && st.top().first >= a[i])
            st.pop();

        if (st.empty())
            nse[i] = n;
        else
            nse[i] = st.top().second;

        st.push({a[i], i});
    }

    ll ans = 0;

    f(i, 0, n)
    {
        ll width = nse[i] - pse[i] - 1;
        ans = max(ans, a[i] * width);
    }

    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
