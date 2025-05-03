// 03/05/2025
// https://codeforces.com/contest/1831/problem/B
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
    int n;
    cin >> n;
    iv(a,n);
    iv(b,n);
    int long_a = 1 , long_b = 1 ;
    vector<int>  ansa(2*n+1,0) , ansb(2*n+1,0);
    for(int i = 1 ; i < n ; i++){
        if( a[i-1] == a[i]){
            long_a++;
            
        } else {
            ansa[a[i-1]] = max(ansa[a[i-1]],long_a);
            long_a = 1;
        }
        if( b[i-1] == b[i]){
            long_b++;
            
        } else {
            ansb[b[i-1]] = max(ansb[b[i-1]],long_b);
            long_b = 1;
        }
    }
    ansa[a[n-1]] = max(ansa[a[n-1]],long_a);
    ansb[b[n-1]] = max(ansb[b[n-1]],long_b);
    int ans = -1;
    for(int i = 1 ; i <= 2*n ; i++){
        ans = max(ans,ansa[i]+ansb[i]);
    }
    cout << ans << "\n";
    
 }
    return 0;
}
