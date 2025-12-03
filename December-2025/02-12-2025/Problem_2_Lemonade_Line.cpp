// 02/12/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=835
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

    iv(a,n);

    sort(a.begin(),a.end(),greater<int>());
    int cnt = 0;
    cnt++; // for first cow , which can always stand
    f(i,0,n){
        if(i != 0){
            // atmost
            if(a[i] >= i) cnt++;
        }
    }
    cout << cnt << '\n';
}

int main()
{
    freopen("lemonade.in", "r", stdin);
    freopen("lemonade.out", "w", stdout);
    int t = 1;
    // cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
