// 16/06/2025
// https://codeforces.com/problemset/problem/2036/B
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"




void rutu() {
    int n, k;
    cin >> n >> k;
    vector<int> v(k+1,0); 
    f(i,k){
       int b , c;
       cin >> b >> c;
       v[b] += c;

    }
    sort(v.begin(), v.end(),greater<int>());
    int  ans = 0;
    int range = min(n, k);
    f(i, range){
        ans += v[i];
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
