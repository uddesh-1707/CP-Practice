// 12/07/2025
// https://codeforces.com/problemset/problem/1514/B

#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000000 + 7 
#define int long long 
#define MOD (int)(1e9 + 7) 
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
// we have to find pow(n,k)
int solve(int n , int k){
    if(k == 0) return 1;
    int ans = solve(n,k-1);
    ans %= MOD;
    ans *= n;
    ans %= MOD;
    return ans;
}
void rutu() {
    int n , k;
    cin >> n >> k;
    cout << solve(n,k) << '\n';

}

int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
// basically this is recursion problem which
// i havent studueid so must be revisited 
