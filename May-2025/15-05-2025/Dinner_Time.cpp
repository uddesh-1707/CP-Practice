// 15/05/2025
// https://codeforces.com/contest/2102/problem/A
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
        int n , m , p , q;
        cin >> n >> m >> p >> q;
        // check p can fit in n then check n/p blocks sum will be m 
        if(n%p == 0){
            if( (n/p) * q == m) cout << "YES" << '\n';
            else cout << "NO" << '\n';
        }
        // if n%p!=0 then we can always adjust sum in last block
        // because numbers can be negative also 
        else {
            cout << "YES" << '\n';
        }
    }
    
    return 0;
}
 
