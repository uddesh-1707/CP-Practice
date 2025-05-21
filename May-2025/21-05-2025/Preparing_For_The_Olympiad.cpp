// 21/05/2025
// https://codeforces.com/contest/2051/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    int n;
    cin >> n;
    iv(v1,n);
    iv(v2,n);
    int player1 = 0 , player2 = 0;
    f(i,n){
        if(v1[i] > v2[i+1] && i+1 < n){
            player1 += v1[i];
            player2 += v2[i+1];
        }
    }
    player1 += v1[n-1];
    cout << abs(player1 - player2) << '\n';
    
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
 
