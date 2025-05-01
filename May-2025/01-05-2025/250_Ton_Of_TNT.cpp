// 01/05/2025
// https://codeforces.com/problemset/problem/1899/B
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
    iv(v,n);
    vector<int> prefix(n+1,0);
    for(int i = 1 ; i <= n ; i++){
        prefix[i] = prefix[i-1] + v[i-1];
    }
    int  ans = 0 , max_diff = 0;
    for(int k = 1 ; k < n ; k++){
        if(n % k == 0){
        int maxi = LLONG_MIN, mini = LLONG_MAX;
        for(int i = k ; i <= n;i += k){
            max_diff = prefix[i] - prefix[i-k];
            maxi = max(maxi,max_diff);
            mini = min(mini,max_diff);
        }
        ans = max(ans,maxi - mini );
        }
       
    }
    cout << ans << "\n";
 }
    return 0;
}
