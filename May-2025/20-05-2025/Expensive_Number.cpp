// 20/05/2025
// https://codeforces.com/contest/2093/problem/B
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    string n ; cin >> n;
    if(n.size() == 1){
        cout << 0 << '\n';
        return;
    }
    int ans = 0;
    bool first_non_zero = false;
    for(int i = n.size() - 1 ; i >= 0 ; i--){
        if(n[i] != '0'){
            first_non_zero = true;
        } else if(first_non_zero) {
            ans++;
        }
    }
    cout << n.size()- (ans+1) << "\n";
    
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
/*
today explanation from editorial im lazy :)
 our task reduces to leaving some non-zero digit and as many 
leading zeros as possible before it. To do this, we will keep the 
rightmost non-zero digit in the number, all the zeros to its left,
 and remove the other digits.
*/
