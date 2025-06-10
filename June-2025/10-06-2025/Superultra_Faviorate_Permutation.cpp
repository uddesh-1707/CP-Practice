// 10/06/2025
// https://codeforces.com/contest/2037/problem/C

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
   vector<int> v1,v2;
   for(int i = 1 ; i <= n ; i++){
     if(i % 2 == 0){
        v1.push_back(i);
     } else {
        v2.push_back(i);
     }
   }
   if(n <= 4){
    cout << -1 << '\n';
    return;
   }
   for(auto it : v1) if(it != 4) cout << it << '\n';
   cout << 4 << " " << 5 << " ";
   for(auto it : v2) if(it != 5) cout << it << '\n';
}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
