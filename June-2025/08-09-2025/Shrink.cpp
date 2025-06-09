// 09/09/2025
// https://codeforces.com/contest/2117/problem/B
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
    
    if(n % 2 == 0){
        for(int i = 1 ; i <= n ; i += 2 ){
            cout << i << " ";
        }
        for(int i = n ; i >=2 ; i -= 2){
            cout << i << " ";

        }
    } else {
        for(int i = 1 ; i <= n ; i += 2 ){
            cout << i << " ";
        }
        //cout << n << " ";
        for(int i = n - 1; i >=2 ; i -= 2){
            cout << i << " ";

        }
    }
    cout << '\n';

}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
