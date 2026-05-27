// 27/05/2026
// https://atcoder.jp/contests/abc448/tasks/abc448_d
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
const ld PI = 3.141592653589793238462643383279502884L;
#define INF 1e18

using v = vector<ll>;
using vv = vector<vector<ll>>;

#include <bits/stdc++.h>
using namespace std;

const ll N = 2e5+1;
ll n,a[N];
v  adj[N];
map<ll,ll>mp;
vector<string> ans;
ll cnt = 0;

void dfs(ll u, ll p)
{
    cnt++;
    mp[a[u]]++;
    if (mp.size() == cnt)
    {
        ans[u] = "No";
    }else {
        ans[u] = "Yes";
    }
    for (ll e : adj[u])
    {
        if (e != p)
        {
            dfs(e, u);
        }
    }
    mp[a[u]]--;
    if (mp[a[u]] == 0 )
    {
        mp.erase(a[u]);
    }
    cnt--;
}
void rutu()
{
    cin >> n;
    f(i,0,n){
        cin >> a[i];
    }
    ans.resize(n);
    f(i, 0, n-1)
    {
        ll l,m;
        cin >> l >> m;
        l--;
        m--;
       adj[l].push_back(m);
       adj[m].push_back(l);
    }
    dfs(0,-1);
    f(i,0,n){
        cout << ans[i] << '\n';
    }
    
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    // freopen("helpcross.in", "r", stdin);
    // freopen("helpcross.out", "w", stdout);
    int tt = 1;
    // cin >> tt;
    while (tt--)
    {
        rutu();
    }
    return 0;
}
