// 11/07/2025
// https://codeforces.com/problemset/problem/1669/H

#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define ivv(name, n, m)                      \
    vector<vector<int>> vv(n, vector<int>(m)); \
    f(i, 0, n) {                             \
        f(j, 0, m) {                         \
            cin >> vv[i][j];                \
        }                                   \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
    int n,k;
    cin >> n >> k;
    iv(v,n);
    int  ans = 0 , copy = k;

    for(int i = 30 ; i >= 0 ; i--){
        int count = 0;
        f(j,0,n){
            if(v[j] & (1 << i)){
                count++;
            }
        }
        int val = n - count;
        if(val <= copy){
           copy -= val;
           ans += (1 << i);
        }
    }
    cout << ans << '\n';


}

int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
