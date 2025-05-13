// 13/05/2025
// https://cses.fi/problemset/task/1646
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
    int n , q;
    cin >> n >> q;
    iv(v,n);
    vector<int> prefix(n);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    while(q--){
        int a , b;
        cin >> a >> b;
        a--;b--;
        cout << prefix[b] -  ((a>0) ? prefix[a-1] : 0 ) << '\n'; 
    }
    return 0;
}
 
