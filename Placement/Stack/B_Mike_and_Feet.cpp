// 30/04/2026
// https://codeforces.com/contest/547/problem/B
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
    ll n;
    cin >> n;
    iv(a, n);
    // for subarray(groups) of size 1 <= x <= n , i have to answer
    // the maximum strength among those groups
    // group strength is minimum element in the group
    stack<ll> st;
    vector<ll> l(n, -1), r(n, n);
    // a[j] <= a[i]
    for (int i = 0; i < n; i++)
    {
        while (!st.empty() && a[st.top()] > a[i])
        {
            st.pop();
        }
        l[i] = (st.empty()) ? -1 : st.top();
        st.push(i);
    }
    while (!st.empty())
    {
        st.pop();
    }
    // a[j] < a[i]
    for (int i = n - 1; i >= 0; i--)
    {
        while (!st.empty() && a[st.top()] >= a[i])
        {
            st.pop();
        }
        r[i] = (st.empty()) ? n : st.top();
        st.push(i);
    }
    v ans(n + 1, 0);
    f(i, 0, n)
    {
        ll idx = r[i] - l[i] - 1;
        ans[idx] = max(ans[idx], a[i]);
    }
    for (ll i = n - 1; i >= 1; i--)
    {
        ans[i] = max(ans[i], ans[i + 1]);
    }
    for (ll i = 1; i <= n; i++)
    {
        cout << ans[i] << " ";
    }
    cout << '\n';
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
