// 02/06/2025
// https://codeforces.com/contest/1805/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu(){
    int n;
    cin >> n;
    iv(v,n);
    int ans = v[0];
    for(int i = 1 ; i < n ; i++){
        ans = ans ^ v[i];
    }
    if(n%2 != 0){
        cout << ans << '\n';
    } else {
        if(ans == 0){
            cout << 1 << '\n'; // we can print any number 
            // then can use rand() but thing is it must 
            // in range [-1,255] as Test case say 
        } else {
            cout << -1 << '\n';
        }
    }
}
int32_t main() {
     int t;
     cin >> t;
     while(t--){
         rutu();
     }
    return 0 ;
}
// if n is even then all x cancel each other then we only need 
// to check thar arrays xor is zero or not if yes then we can print 
// any random number (in limit as mention above ) other wise there is no answer 
// if n is odd simply print xor of array becuase if we xor it with itself 
// it would give us zero 
