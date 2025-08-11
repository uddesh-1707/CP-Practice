// 10/08/2025
// https://cses.fi/problemset/task/1095/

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


int helper(int a , int b){
    int ans = 1;
    while(b > 0){
        if(b&1){
            ans =  ans * a;
            ans %= MOD;
        }
        a *= a;
        a %= MOD;
        b >>= 1;
    }
    return ans;

}
void rutu() {
    int a , b;
    cin >> a >> b;
    cout << helper(a,b) << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

