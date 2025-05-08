// 08/05/2025
// https://codeforces.com/problemset/problem/1789/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(i, n) for (int  i = 0; i < n; i++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

int32_t main() {
  int t;
  cin >> t;
   while (t--) {
    int n;
    cin >> n;
    iv(v,n);
     // sort(v.begin(),v.end()); no need also didnt handle all condition 
    bool ans = false;
    for(int i = 0 ; i<n ; i++){
        for(int j = i+1 ; j < n ; j++ ){
             if(__gcd(v[i],v[j]) <= 2){
                ans = true;
                break;
            }
        }
       
    }
    if(ans) cout << "YES" << "\n";
    else cout << "NO" << "\n";
    
 }
    return 0;
}

