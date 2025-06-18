// 18/06/2025
// https://codeforces.com/problemset/problem/1931/C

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
   int start = 0 , end = n-1 , startcount = 0 , endcount = 0;
   while(start < n && v[start] == v[0]){
    start++;
    startcount++;
   }
   while(end >= 0 && v[end] == v[n-1]){
    end--;
    endcount++;
   }
   if(v[0] == v[n-1]) cout << max(0LL,n-(startcount+endcount)) << '\n';
   else cout << min(n-startcount,n-endcount) << '\n';


}

int32_t main() {
     int t;
     cin >> t;
     while(t--){
        rutu();
     }
    return 0;
}
