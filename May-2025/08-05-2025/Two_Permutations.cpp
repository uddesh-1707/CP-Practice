// 08/05/2025
// https://codeforces.com/profile/lunchbox
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(i, n) for (int  i = 0; i < n; i++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
  int t;
  cin >> t;
   while (t--) {
    int n , a , b;
    cin >> n >> a >> b;
    if((a == n && b == n) || a + b < n-1 ) cout << "YES" << "\n";
    else cout << "NO" << "\n";
    
    
    
 }
    return 0;
}
