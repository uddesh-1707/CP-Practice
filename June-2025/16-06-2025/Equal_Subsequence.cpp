// 16/06/2025
// https://codeforces.com/contest/2118/problem/A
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
    int n , k;
    cin >> n >> k;
    f(i,k) cout << 1;
    f(i,n-k) cout << 0;
    cout << '\n'; 
 
}

int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
