// 22/08/2025
// https://codeforces.com/contest/1891/problem/B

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
    int n , q;
    cin >> n >> q;
    iv(a,n);
    int mini_pow  = 31;
    while(q--){
        int curr_pow;
        cin >> curr_pow;
        if(curr_pow < mini_pow){
            mini_pow = curr_pow;
            f(i,0,n){
                if(a[i] % (1 << mini_pow) == 0){
                    a[i] += (1 << (mini_pow-1));
                }
            }
        }
    }
    for(auto it : a){
        cout << it << " ";
    }
    cout << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
// in this logic is if current power of 2 is lessser than previous one 
// then only we will process the  bit on whole array
