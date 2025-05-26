// 26/05/2025
// https://codeforces.com/contest/2114/problem/A

#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


void rutu(){
    int a;
    cin >> a;
   // int val = sqrt(a);
    if(floor(sqrt(a)) == sqrt(a)){
        cout << sqrt(a) << " " <<  0 << '\n';
    } else {
        cout << -1 << '\n';
    }
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}

