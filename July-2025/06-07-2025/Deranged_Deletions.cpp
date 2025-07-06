// 06/07/2025
// https://codeforces.com/contest/2124/problem/A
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
    vector<int> c(n,0) , d;
    f(i,0,n){
        c[i] = v[i];
    }
    sort(c.begin(),c.end());
    int count = 0;
    f(i,0,n){
        if(c[i] == v[i]){
            count++;
        } else {
            d.push_back(v[i]);
        }
    }
    if(count == n){
        cout << "NO" << '\n';
    } else {
        cout << "YES" << '\n';
        cout << d.size() << '\n';
        for(auto it : d){
        cout << it << " ";
        }
        cout << '\n';
    }
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
