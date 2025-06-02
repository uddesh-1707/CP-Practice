// 02/06/2025
// https://codeforces.com/contest/2040/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


void rutu(){
   int n , k;
   cin >> n >> k;
   iv(v,n);
   for(int i = 0 ; i < n ; i++){
      bool ans = true;
      for(int j = 0 ; j < n ; j++){
          if(i!=j){
            if(abs(v[i]-v[j])%k==0){
                ans = false;
                break;
            }
          }
      }
      if(ans){
        cout << "YES" << '\n';
        cout << i+1 << '\n';
        return;
      }
   }
   cout << "NO" << '\n';
}
int32_t main() {
     int t;
     cin >> t;
     while(t--){
         rutu();
     }
    return 0 ;
}

