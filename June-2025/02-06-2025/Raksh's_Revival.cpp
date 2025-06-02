// 02/06/2025
// https://codeforces.com/contest/2034/problem/B
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


void rutu(){
    int n , m , k;
    cin >> n >> m >> k;
    string s;
    cin >> s;
    int zeros = 0, ans = 0;
    f(i,n){
        if(s[i] == '0'){
            zeros++;
        } else {
            zeros = 0;
        }
        if(zeros == m){
            for(int j = i ; j < min(i+k,n) ; j++){ // selecting the segment 
                s[j] = '1'; // and setting it to 1s
            }
            ans++;
            zeros = 0;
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
// it is always to use timar from last index of m zeros 
// so that we can strengthen it optimally
