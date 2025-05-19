// 19/05/2025
// https://codeforces.com/contest/2109/problem/A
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
    iv(v,n);
    bool liar = false , ans = false ;
    f(i,n){
        if(v[i] == 0 && v[i+1] == 0 && i+1 < n){
            liar = true;
        }
        if(v[i] == 0){
            ans = true;
        }
    }
    if(liar || !ans) cout << "YES" << '\n';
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
 
