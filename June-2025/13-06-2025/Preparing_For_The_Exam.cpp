// 13/06/2025
// https://codeforces.com/contest/2051/problem/C
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
  int n , m , k;
  cin >> n >> m >> k;
  iv(v1,m);
  iv(v2,k);
  vector<int> required(m,0);
  if(k == n){
    f(i,m){
      // cout << 1;
      required[i] = 1;
    }
  } 
  // No need to handle this we did it by default
  // else if (k <= n-2){
  //   f(i,m){
  //     // cout << 0;
  //   }

  // }
  // k == n-1 
  else if (k == n-1) {
    int missing = 1;
    for(auto it : v2){
      if(missing == it){
        missing++;
      }
    }
    f(i,m){
      if(v1[i] == missing){
        required[i] = 1;
      }
    }
  }
  f(i,m){
    cout << required[i];
  }
  cout << '\n';
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
      rutu();
    }
    return 0;
}
 
