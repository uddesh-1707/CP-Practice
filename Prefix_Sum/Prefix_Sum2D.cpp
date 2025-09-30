
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
    int n , m;
    cin >> n >> m;
    // 2d vector input 
    vector<vector<int>> v(n,vector<int> (m));
    f(i,n){
      f(j,m){
        cin >> v[i][j];
      }
    } 
    // 2d prefix generation
    vector<vector<int>> prefix(n,vector<int> (m));
    f(i,n){
      f(j,m){
        prefix[i][j] = v[i][j];
        if(i > 0) prefix[i][j] += prefix[i-1][j];
        if(j > 0) prefix[i][j] += prefix[i][j-1];
        if(i> 0 && j > 0) prefix[i][j] -=  prefix[i-1][j-1];
        // this one line can be used if 1 based indexing 
       // prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + v[i][j]; 
      }
    }
      // Number of queries
      int q;
      cin >> q;
      while(q--){
        int l1,r1,l2,r2;
        cin >> l1 >> r1 >> l2 >> r2;
        // for 0 based indexing 
        // l1--;r1--;
        // l2--;r2--;
        int ans = prefix[l2][r2];
        if(r1 > 0) ans -= prefix[l2][r1-1];
        if(l1 > 0) ans -= prefix[l1-1][r2];
        if(l1 > 0 && r1 > 0) ans += prefix[l1-1][r1-1];
        // this one line can be used if 1 based indexing 
        // ans = prefix[l2][r2] - prefix[l2][r1-1] - prefix[l1-1][r2] + prefix[l1-1][r1-1];
        cout << ans << "\n";
      }
  
    return 0;
}
 
