// 23/06/2025
// https://codeforces.com/contest/2112/problem/A

#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define ivv(mat, n, m)\
    vector<vector<int>> v(n,vector<int> (m)); \
    f(i,0,n){ \
       f(j,0,m) { \
          cin >> v[i][j] \
        } \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
    int a , x , y;
    cin >> a >> x >> y;
    if(a >= x && a <= y || a >= y && a <= x){
        no;
    } else {
        yes;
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
