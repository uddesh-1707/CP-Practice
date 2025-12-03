// 02/12/2025
// https://codeforces.com/contest/1339/problem/B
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
    sort(a.begin(),a.end());

    v ans;
    if(n % 2 == 0){
        f(i,0,n/2){
            ans.push_back(a[i]);
            ans.push_back(a[n-i-1]);
        }
    } else{
        f(i,0,n/2){
            ans.push_back(a[i]);
            ans.push_back(a[n - i - 1]);
        }
        ans.push_back(a[n/2]);
    }

    reverse(ans.begin(),ans.end());
    for(auto it : ans){
        cout << it << " ";
    }
    cout << '\n';

}

int main()
{
    // freopen("lemonade.in", "r", stdin);
    // freopen("lemonade.out", "w", stdout);
    int t = 1;
    cin >> t;
    while (t--)
    {
        rutu();
    }
    return 0;
}
