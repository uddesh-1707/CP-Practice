// 28/05/2025
// https://www.codechef.com/problems/SUBSUM3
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
    vector<int> prefix(n,0);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    // for(auto it : prefix) cout << it << " ";
    // cout << '\n';
    bool ans = false;
    for(int i = 0 ; i < n ; i++){
        for(int j = i ; j < n ; j++){
            int val = prefix[j] - ((i>0) ? prefix[i-1] : 0); 
            if(val % 3 == 0){
                ans = true;
                break;
            }

        }
    }
    if(ans) cout << "YES" << '\n';
    else cout << "NO" << '\n';
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0 ;
}

