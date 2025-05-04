// 04/05/2025
// https://codeforces.com/contest/1791/problem/D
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
    string s;
    cin >> s;
    map<int,int> start , end ;
    for(auto it : s ) end[it]++;
    int ans = end.size();
    f(i,n){
        start[s[i]]++;
        end[s[i]]--;
        if(end[s[i]] == 0) end.erase(s[i]);
        ans = max(ans, (long long )(start.size()+end.size()));
    }
    cout << ans << "\n";
    
    
 }
    return 0;
}
