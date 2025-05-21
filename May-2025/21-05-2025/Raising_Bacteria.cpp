// 21/05/2025
// https://codeforces.com/problemset/problem/579/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    int x;
    cin >> x;
    int ans = 0;
    while(x > 0){
        if( x % 2 == 1){
            ans++;
        }
        x /= 2;
    }
    cout << ans << '\n';
    
}
int32_t main() {
    //int t;
    //cin >> t;
    //while(t--){
        rutu();
    //}
    return 0;
}
 
