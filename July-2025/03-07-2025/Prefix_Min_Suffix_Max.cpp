// 03/07/2025
// https://codeforces.com/contest/2123/problem/C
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
    unordered_map<int,bool> mp;
    // technique one 
    // map used because we want to convert into single number 
    // if either frquency of element is possible then its okay
    int mini = INT_MAX;
    f(i,0,n){
        if(v[i] < mini){
            mini = v[i];
            mp[v[i]] = 1;
        } 
    }
    // tecnique two
    int maxi = INT_MIN;
    for(int i = n -1 ; i >= 0 ; i--){
        if(v[i] > maxi){
            maxi = v[i];
            mp[v[i]] = 1;
        } 

    }
    for (auto &it : v){
        cout << mp[it];
        // mp[it]
    }
    cout << '\n';

   

   
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
