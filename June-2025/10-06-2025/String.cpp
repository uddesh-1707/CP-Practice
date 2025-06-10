// 10/06/2025
// https://codeforces.com/problemset/problem/2062/A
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
   string s;
   cin >> s;
   int ans = 0;
   f(i,s.length()){
    if(s[i] == '1') ans++;
   }
   cout << ans << '\n';

}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
