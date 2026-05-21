// 20/05/2026
// https://atcoder.jp/contests/abc449/tasks/abc449_c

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
    ll n,l,r;
    cin >> n >> l >> r;
    string s;
    cin >> s;
    vector<vector<ll>> a(26,vector<ll>(n,0));
    for(ll i = 0 ; i < n ; i++){
        if(i-1>=0){
            f(j,0,26){
                a[j][i] = a[j][i-1];
            }
        }
        a[s[i]-'a'][i]++;
    }
    ll ans = 0;
    f(i,0,n){
        if(i-l>=0){
            ans += a[s[i] - 'a'][i - l] - (i - r - 1 >= 0 ? a[s[i] - 'a'][i - r - 1] : 0);
       }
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
