// 23/05/2025
// https://codeforces.com/problemset/problem/1675/B
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
   int n;
   cin >> n;
   iv(v,n);
   int count = 0;
   for(int i = n-2 ; i >= 0 ; i--){
      if(v[i+1] == 0){
        cout << -1 << '\n';
        return;
      }
      while(v[i] >= v[i+1]){
        v[i]/=2;
        count++;
      }
   }
   cout << count << '\n';
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}

