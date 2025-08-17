// 17/08/2025
// https://cses.fi/problemset/result/14179659/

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



int  rutu(int n) {
   if(n == 0) return 0;
   int x = 0;
   while((1LL << x ) <= n){
      x++;
   }
   x -= 1;
   int val1 = x*(1LL << (x-1));
   int val2 = n - (1LL << x) + 1;
   int val3 = n - (1LL << x);
   return val1 + val2 + rutu(val3);
}

int32_t main() {
   
   int t = 1; 
   // cin >> t;
   while(t--){
      int n ;
      cin >> n;
      cout << rutu(n) << '\n';
   }

   return 0;
}
// can also be done with dp
// will revisit again
