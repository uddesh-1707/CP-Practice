// 21/05/2025
// https://codeforces.com/problemset/problem/1421/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    int a , b ;
    cin >> a >> b;
    int val = min(a,b);
    cout << (a^val) + (b^val) << '\n';
    
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
 
