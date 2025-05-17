// 15/05/2025
// https://codeforces.com/contest/2102/problem/B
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
       int n;
       cin >> n;
       iv(v,n);
       int value = v[0];
       int indx = 0 ;
        for(int i = 0 ; i < n ; i++){
            if(abs(v[i]) < abs(value)){
                indx++;
            } 
        }
       if(indx <= n/2 ){
           cout << "YES" << '\n';
       }
       else {
           cout << "NO" << '\n';
       }
    }
    return 0;
}
 
