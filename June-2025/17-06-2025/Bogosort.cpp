// 17/06/2025
// https://codeforces.com/problemset/problem/1312/B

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
   iv(v,n);
   sort(v.begin(),v.end(),greater<int>());
   for(auto it : v){
    cout << it << " ";
   }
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
