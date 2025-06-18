// 18/06/2025
// https://codeforces.com/problemset/problem/2033/A 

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
   int n;
   cin >> n;
   if(n % 2 == 0) cout << "Sakurako" << '\n';
   else cout << "Kosuke" << '\n';
   
 
}

int32_t main() {
     int t;
     cin >> t;
     while(t--){
        rutu();
     }
    return 0;
}
