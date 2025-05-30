// 29/05/2025
// https://www.codechef.com/problems/YETMON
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
    sort(v.begin(),v.end());
    int ans = n;
    f(i,n){
        ans = min(ans,v[i] + n - i - 1);
    }
    cout << ans << '\n';
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0 ;
}

