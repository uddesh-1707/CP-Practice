// 28/05/2025
// https://www.codechef.com/problems/TRAINEVOD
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
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        int sum = 0;
        for(int j = i ; j < n ; j += 2){
            sum += v[j];
            ans = max(ans,sum);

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
    return 0 ;
}

