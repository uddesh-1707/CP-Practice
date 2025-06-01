// 01/06/2025
// https://codeforces.com/problemset/problem/1969/B

#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


void rutu(){
    string s;
    cin >> s;
    int n = s.length();
    int count = 0 , ans = 0;
    f(i,n){
        if(s[i] == '1') {
            count++;
        } else {
            if(count > 0){
                ans += (count+1); 
            }
            // same can be written to avoid 
            // if check i.e
            // ans += count + (count > 0);
        }
    }
    cout << ans << '\n';
}
int32_t main() {
     int t;
     cin >> t;
     while(t--){
         rutu();
     }
    return 0 ;
}
// shift is done when we know how much 
// ones are present to left of current zero 
