// 20/05/2025
// https://codeforces.com/contest/2093/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    int k;
    cin >> k;
    if( k == 1 || k % 2 != 0 ) cout << "YES" << '\n';
    else cout << "NO" << '\n'; 
    
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
 
