// 12/06/2025
// https://codeforces.com/contest/2009/problem/B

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
    vector<vector<char>> v(n,vector<char> (4));
    f(i,n){
        f(j,4){
            cin >> v[i][j];
        }
    }
    for(int i = n-1 ; i >= 0 ; i--){
        for(int j = 3 ; j >= 0 ; j--){
            if(v[i][j] == '#'){
                cout << j+1 << " ";
            }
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
