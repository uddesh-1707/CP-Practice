// 13/05/2025
// https://cses.fi/problemset/task/1652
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
    vector<vector<int>> v(n,vector<int> (n));
    for(int i = 0 ; i <n ; i++){
        for(int j = 0 ; j < n ; j++){
            char ch ;
            cin >> ch;
            v[i][j] = (ch == '*') ? 1 : 0;
        }
    }
    // precomputtion of 2d prefix array
    vector<vector<int>> prefix(n,vector<int> (n));
    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < n ; j++){
            prefix[i][j] = v[i][j];
            if(i > 0) prefix[i][j] += prefix[i-1][j];
            if(j > 0) prefix[i][j] += prefix[i][j-1];
            if(i > 0 && j > 0) prefix[i][j] -= prefix[i-1][j-1];
           //  prefix[i][j] = prefix[i-1][j] + prefix[i][j-1] - prefix[i-1][j-1] + v[i][j];
           
        }
    }
    while(q--){
        int l1,r1,l2,r2;
        cin >> l1 >> r1 >> l2 >> r2;
        l1--;r1--;
        l2--;r2--;
        int  ans = prefix[l2][r2];
        if(r1 > 0)  ans -= prefix[l2][r1-1];
        if(l1 > 0) ans -=  prefix[l1-1][r2];
        if(l1 > 0 && r1 > 0) ans += prefix[l1-1][r1-1];
        //  ans = prefix[l2][r2] - prefix[l2][r1-1] - prefix[l1-1][r2] + prefix[l1-1][r1-1];
        cout << ans << '\n';
    }
    
    



    
    return 0;
}
 
