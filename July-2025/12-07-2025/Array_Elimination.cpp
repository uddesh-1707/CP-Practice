// 12/07/2025
// https://codeforces.com/problemset/problem/1601/A

#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define ivv(name, n, m)                      \
    vector<vector<int>> vv(n, vector<int>(m)); \
    f(i, 0, n) {                             \
        f(j, 0, m) {                         \
            cin >> vv[i][j];                \
        }                                   \
    }

#define yes cout << "YES\n"
#define no cout << "NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;


void rutu() {
    int n;
    cin >> n;
    iv(v,n);
    vector <int> Common_Divisor(n+1,1);
    // not intilise to zero cuz 
    // divisor cannot be 0
    for(int i = 31 ; i >= 0 ; i--){
        vector <int> Possible_divisor(n+1);
        int count = 0;
        f(j,0,n){
            if(v[j] & (1 << i)){
                count++;
            }
        }
        for(int j = 1 ; j <= n ; j++){
            if(count % j == 0){
                Possible_divisor[j] = 1;
                // i.e jth index is possible
                // integer
            }
        }
        // now taking common divisors
        for(int j = 1 ; j <= n ; j++){
            Common_Divisor[j] = Common_Divisor[j] & Possible_divisor[j];
            
        }
    }
    /// now in Common_divisor which are not common divisor
    // will be set to zero 
    for(int j = 1 ; j <= n ; j++){
        // this checks if its 1 or not 
        if(Common_Divisor[j]){
            cout << j << " ";
        }
    }
    cout << '\n';

}

int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
