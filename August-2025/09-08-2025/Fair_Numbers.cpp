// 09/08/2025
// https://codeforces.com/contest/1411/problem/B 
 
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
    while(true){
      int copy = n;
      bool ans = false;
      while(copy > 0){
         int temp = copy % 10;
         if(temp != 0 && n % temp != 0 ) {
            ans = true;
            break;
         }
         copy /= 10;
      }
      if(ans == false){
         cout << n << '\n';
         return;
      }
      n++;
    }
    
}



int32_t main() {
   int t = 1; 
   cin >> t;
   while(t--){
      rutu();
   }

   return 0;
}
