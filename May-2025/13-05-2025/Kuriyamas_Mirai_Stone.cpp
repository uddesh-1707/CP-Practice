// 13/05/2025
// https://codeforces.com/contest/433/problem/B
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
    int n;
    cin >> n;
    iv(v,n);
    vector<int> prefix(n) , sorted(n);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    sort(v.begin(),v.end());
    sorted[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        sorted[i] = sorted[i-1] + v[i];
    }
    int q ;
    cin >> q;
    while(q--){
        int type , l , r;
        cin >> type >> l >> r;
        l--;r--;
        if(type == 1){
            cout << prefix[r] - ((l > 0) ? prefix[l-1] : 0) << '\n';
        }
        if(type == 2) {
            cout << sorted[r] - ((l > 0) ? sorted[l-1] : 0) << '\n';

        }
    }
    
    return 0;
}
 
