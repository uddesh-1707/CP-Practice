// 07/07/2025
// https://www.codechef.com/problems/ORTUPLES
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
    int p , q , r;
    cin >> p >> q >> r;
    int ans = 1;
    for(int i = 31 ; i >= 0 ; i--){
        int check = 0;
        if(p & (1 << i)) check += 1;
        if(q & (1 << i)) check += 1;
        if(r & (1 << i)) check += 1;
        if(check == 1){
            cout << 0 << '\n';
            return;
        }
        if(check == 3){
            ans *= 4;
        } 
    }
    cout << ans << '\n';
}

int32_t main() {
    int t ;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
