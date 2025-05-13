// 13/05/2025
// https://codeforces.com/contest/1832/problem/B

#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
    int t;
    cin >> t;
    while(t--){
        int n , k;
        cin >> n >> k;
        iv(v,n);
        vector<int> prefix(n);
        sort(v.begin(),v.end());
        prefix[0] = v[0];
        for(int i = 1 ; i < n ; i++){
            prefix[i] = prefix[i-1] + v[i];
        }
        int ans = 0;
        for(int x = 0 ; x <= k ; x++){
            int y = k - x ; // k-x+1
            ans = max(ans,prefix[n-y-1] - ((2*x > 0) ? prefix[2*x - 1] : 0)); // n-y
        }
        cout << ans << '\n';
    }
    return 0;
}
/* for one based indexing 
while (t--) {
    int n, k;
    cin >> n >> k;
    iv(v,n);
    sort(a.begin(), a.end());
    vector<int> prefix(n + 1);
    for (int i = 0; i < n; i++) {
      prefix[i + 1] = prefix[i] + a[i];
    }
    int  ans = 0;
    for (int x = 0; x <= k; x++) {
      int y = k - x;
      ans = max(ans, prefix[n - y] - prefix[2 * x]);
    }
    cout << ans << '\n';
  }
greedy approach doesnt work here 
there are two type of ops we can do , order doent matter 
type1,type2 if we perform them x,y times then 
type1 will be 2x times  , type2 will be n - y - 1 times (y is remaining
 side after x is cutoff from left that will will be k - x)
*/
