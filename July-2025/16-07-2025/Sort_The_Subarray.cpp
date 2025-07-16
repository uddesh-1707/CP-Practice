// 16/07/2025
// https://codeforces.com/contest/1821/problem/B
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
    iv(v1,n);
    iv(v2,n);
    int l = -1 , r = -1 ;
    // here we calculated minimum possible value 
    // of l and r
    f(i,0,n){
        if(v1[i] != v2[i]){
            if(l == -1) l = i;
            r = i;  
        } 
    }
    // or can be done in this manner also
    // int l, r;
    // for (l = 0; l < n; l++)
    //     if (v1[l] != v2[l])
    //         break;

    // for (r = n-1; r >= 0; r--)
    //     if (v1[r] != v2[r])
    //         break;
    // then checking which value satisfies 
    while(l > 0 && v2[l] >= v2[l-1]) l--;
    while(r+1 < n && v2[r+1] >= v2[r]) r++;
    cout << l+1 << " " << r+1 << '\n';


}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
