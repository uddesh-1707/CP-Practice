// 14/03/2026
// https://codeforces.com/problemset/problem/701/C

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
    // reframing - find subarray length which contains
    // all unique elements from array
    ll n;
    cin >> n;
    string s;
    cin >> s;
    // make window size of unique elements
    set<char> st;
    f(i, 0, n)
    {
        st.insert(s[i]);
    }
    ll k = st.size(), lo = 0, ans = LLONG_MAX;
    map<char, ll> mp;
    for (ll hi = 0; hi < n; hi++)
    {
        mp[s[hi]]++;
        while (mp.size() == k)
        {
            // check now it has all unique elements or not
            ans = min(ans, hi - lo + 1);
            mp[s[lo]]--;
            if (mp[s[lo]] == 0)
                mp.erase(s[lo]);
            lo++;
        }
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("pairup.in", "r", stdin);
    // freopen("pairup.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}

// T.C :- O(nlogk) -> O(nlogn)
// S.C :- O(k) -> O(n)
