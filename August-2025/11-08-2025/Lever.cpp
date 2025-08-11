// 11/08/2025
// https://codeforces.com/contest/2131/problem/A

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
    int n; cin >> n;
    iv(a,n);iv(b,n);
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
       if(a[i] > b[i]){
         ans += (a[i] - b[i]);
       }
    }
    cout << ans+1 << '\n';
    
}



int32_t main() {
   int t = 1; 
   cin >> t;
   while(t--){
      rutu();
   }

   return 0;
}
