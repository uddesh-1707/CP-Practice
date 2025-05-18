// 18/05/2025
// https://www.codechef.com/practice/course/zco-inoi-problems/ZCOPRAC/problems/ZCO22001


#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
  //int t;
  //cin >> t;
  //while (t--) {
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
        // we will make prefix array only when the value we 
        // encounter is zero 
        // so intuition was if no of zero was > 0 then answer is zero
        // so it makes sense to construct prefix array of zero 
        prefix[i][j] = (v[i][j] == 0);
        if(i > 0) prefix[i][j] += prefix[i-1][j];
        if(j > 0) prefix[i][j] += prefix[i][j-1];
        if(i> 0 && j > 0) prefix[i][j] -=  prefix[i-1][j-1];
       // prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + v[i][j]; 
      }
    }
      int q;
      cin >> q;
      while(q--){
        int l1,r1,l2,r2;
        cin >> l1 >> r1 >> l2 >> r2;
        l1--;r1--;
        l2--;r2--;
            int ans = prefix[l2][r2];
            if(r1 > 0) ans -= prefix[l2][r1-1];
            if(l1 > 0) ans -= prefix[l1-1][r2];
            if(l1 > 0 && r1 > 0) ans += prefix[l1-1][r1-1];
           // ans = prefix[l2][r2] - prefix[l2][r1-1] - prefix[l1-1][r2] + prefix[l1-1][r1-1];
        if(ans > 0) cout << 0 << '\n';
        else cout << 1 << '\n';
      }
  //}
    return 0;
}
 
