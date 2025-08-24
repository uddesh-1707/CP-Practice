// 24/08/2025
// https://codeforces.com/problemset/problem/1827/A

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
    int n; cin >> n;
    iv(a,n); iv(b,n);
    // sort a in inreasing 
    sort(a.begin(),a.end());
    // sort b in decreasing 
    sort(b.begin(),b.end(),greater<int>());
    // now can apply upper bound on b[i] to
    // see how many a[i] can be placed on that position
    int ans = 1;
    f(i,0,n){
        // this will give address and to want address i did 
        // -a.begin() after that every point will satisfy that         
        int it = upper_bound(a.begin(),a.end(),b[i]) - a.begin();
        // so for count substract from a size 
        int val = a.size() - it;
        // at every point the choices will decrease 
        // as it is used by previous index 
        int temp;
        if( val - i> 0){
           temp = val - i;
        } else {
           temp = 0;
        }
        ans = (ans * temp)%MOD;
        // also can be done in this w y
        // ans *= max(val-i,0LL)%MOD;
    }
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

