// 01/08/2025
// https://cses.fi/problemset/task/1643/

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
    // have to do ans = INT_MIN instead of 
    // ans = 0 due to constraint that 
    // array elements can be -ve also
    int ans = INT_MIN , currsum = 0;
    for(auto it : v){
        currsum += it;
        ans = max(ans,currsum);
        if(currsum < 0){
            currsum = 0;
        }
    }
    cout << ans << '\n';
}

int32_t main() {
    int t = 1;
   // cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

