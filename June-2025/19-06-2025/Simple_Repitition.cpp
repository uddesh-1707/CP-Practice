// 19/06/2025
// https://codeforces.com/contest/2093/problem/C

#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define ivv(mat, n, m)\
    vector<vector<int>> mat(n,vector<int> (m)); \
    f(i,0,n){ \
       f(j,0,m) { \
          cin >> mat[i][j] \
        } \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
   int x , k;
   cin >> x >> k;
   if(x>=2 && k >=2){
      no;
   } else if(k == 1){
      if(x <= 1){
         no;
         return;
      }
      for(int i = 2 ; i*i <= x ;i++){
         if(x%i == 0){
            no;
            return;
         }
      }
      yes;
      return;
   } else if( k == 2) {
      yes;
   } else {
      no;
   }
}

int32_t main() {
     int t;
     cin >> t;
     while(t--){
        rutu();
     }
    return 0;
}
