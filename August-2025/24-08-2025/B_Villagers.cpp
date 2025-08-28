// 24/08/2025
// https://codeforces.com/contest/2133/problem/B

#include <bits/stdc++.h>
using namespace std;
#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
    int n ; cin >> n;
    iv(v,n);
    sort(v.begin(),v.end(),greater<int>());
    int ans = 0;
    for(int i = 1 ; i < n ; i += 2){
        ans += max(v[i],v[i-1]);
        v[i] -= min(v[i],v[i-1]);
        v[i-1] -= min(v[i],v[i-1]);
    }
    if(n % 2 == 1) ans += v[n-1];
    cout << ans << '\n';
    
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

