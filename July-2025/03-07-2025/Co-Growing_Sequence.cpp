// 03/07/2025
// https://codeforces.com/problemset/problem/1547/D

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
   int n;
   cin >> n;
   iv(v,n); 
   vector<int> ans(n,0);
   for(int i = 0 ; i < 30 ; i++){
    bool find = 0;
    f(j,0,n){
        if((v[j] & (1 << i)) && find == 0){
            find = 1;
        } else if(find && (v[j] & (1 << i)) == 0){
            ans[j] += (1 << i);
        }
    }
   }
   for(int i = 0 ; i < n ; i++){
    cout << ans[i] << " ";
   }
   cout << '\n';

}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
