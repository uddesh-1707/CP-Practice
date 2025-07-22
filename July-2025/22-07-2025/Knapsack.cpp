// 22/07/2025
// https://codeforces.com/group/MWSDmqGsZm/contest/223339/problem/U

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

int maxprofit = 0;
int rutu(int n , int idx , int W , vector<int> &p , vector<int> &w) {
    if(idx == n){
        return 0;
    }
    // first we check that we can add particular index or not
    if(W >= w[idx]){
        // we have to choices to include it or not 
        return  max(rutu(n,idx+1,W,p,w),rutu(n,idx+1,W-w[idx],p,w)+p[idx]);
    } else {
        // if we can't add then we move to next index
        return rutu(n,idx+1,W,p,w);
    }
   
}

int32_t main() {
    int n , W;
    cin >> n >> W;
    vector<int> p(n) , w(n);
    f(i,0,n){
        cin >> w[i] >> p[i];
    }
    //while(t--){
    cout << rutu(n,0,W,p,w) << '\n';
    //}
    return 0;
}
