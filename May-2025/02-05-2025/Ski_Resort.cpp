// 02/05/2025
// https://codeforces.com/problemset/problem/1840/C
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
    int n , k , q;
    cin >> n >> k >> q;
    iv(v,n);
    int seg_size = 0 , seg_count = 0 , ans = 0 ;
    f(i,n){
        // check first for we can take value for not 
        if(v[i] <= q){ // only part which is valid 
            seg_size++;
        } else {
            if(seg_size >= k){ // to take segment 
                seg_count = seg_size - k + 1; // observation 
                ans += ((seg_count) * (seg_count+1)/ 2); // sum of n natural numbers 
            } 
            seg_size = 0;
        }
    }
    if(seg_size >= k){ // to make sure it correct , if some remaining 
        seg_count = seg_size - k + 1;
        ans += ((seg_count) * (seg_count+1)/ 2);
    }
    cout << ans << "\n";


 }
    return 0;
}
