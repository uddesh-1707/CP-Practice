// 05/08/2025
// https://codeforces.com/problemset/problem/1520/D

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
   int n;
   cin >> n;
   vector<int>v(n);
   for(int i = 0 ; i < n ; i++){
      cin >> v[i];
   }
    for(int i = 0 ; i < n ; i++){
       v[i] -= i;
   }
   unordered_map<int,int>m;
   for(auto it : v){
      m[it]++;
   }
   int ans = 0;
   for(auto [f,s] : m){
      ans += s*(s-1)/2;
   }
   cout << ans << '\n';
   
   
}

int32_t main() {
   int t = 1;
   cin >> t;
   while(t--){
     rutu();
   }

    return 0;
}

// rearrange the equation and it will tell you 
// that after substracting the index number , we
// have to check how many numbers are same and
// count them as pairs 
