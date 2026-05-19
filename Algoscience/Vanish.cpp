// 19/05/2026
// https://atcoder.jp/contests/abc455/tasks/abc455_c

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
// void rutu()
// {
//    ll n,k;
//    cin >> n >> k;
//    iv(a,n);
//    sort(a.begin(), a.end());
//    ll cnt = k,idx=n-1;
//    while(cnt > 0 && idx >= 0){
//     while(idx-1 >= 0 && a[idx-1] == a[idx]) idx--;
//     idx--;
//     cnt--;
//    }
//    ll sum=0;
//    f(i,0,idx+1){
//     sum += a[i];
//    }
//    cout << sum << '\n';
// }
void rutu()
{
    ll n, k;
    cin >> n >> k;
    iv(a, n);
    map<ll, ll> mp;
    f(i, 0, n)
    {
        mp[a[i]]++;
    }
    v p;
    for (auto [f, s] : mp)
    {
        p.push_back(f * s);
    }
    sort(p.begin(), p.end());
    if (k > p.size())
    {
        cout << 0 << '\n';
        return;
    }
    ll ans = 0;
    f(i, 0, p.size() - k)
    {
        ans += p[i];
    }
    cout << ans << '\n';
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("lightson.in", "r", stdin);
    // freopen("lightson.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
