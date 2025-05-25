// 25/05/2025
// https://codeforces.com/contest/1794/problem/B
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
    f(i,n){
        v[i] += 1;
    }
    f(i,n){
        if(v[i+1]%v[i] == 0 && i+1 < n){
            v[i+1] += 1;
        }
    }
    for(auto &it :v){
        cout << it << " ";
    }
    cout << '\n';

    
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}

