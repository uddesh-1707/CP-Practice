// 01/06/2025
// https://codeforces.com/contest/2116/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


void rutu(){
    int a , b , c , d;
    cin >> a >> b >> c >> d;
    int player1 = min(a,c);
    int player2 = min(b,d);
    // player1 -= d;
    // player2 -=c;
    if(player1 < player2){
        cout << "Flower" << '\n';
    } else {
        cout << "Gellyfish" << '\n';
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

