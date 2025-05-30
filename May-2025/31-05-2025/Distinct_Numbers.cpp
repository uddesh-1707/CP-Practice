// 31/05/2025
// https://cses.fi/problemset/task/1621
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


void rutu(){
    int n;
    cin >> n;
    set<int>s;
    f(i,n){
        int val;
        cin >> val;
        s.insert(val);
    }
    cout << s.size() << '\n';
}
int32_t main() {
    // int t = 1;
    // cin >> t;
    // while(t--){
         rutu();
    // }
    return 0 ;
}

