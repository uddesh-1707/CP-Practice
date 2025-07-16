// 16/07/2025
// https://codeforces.com/contest/1918/problem/B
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
    iv(v1,n);
    iv(v2,n);
    vector<pair<int,int>> p;
    f(i,0,n){
        p.push_back({v1[i],v2[i]});
    }
    // no need of comparator 
    // it will automatically do for 
    // increasing that is what i want
    sort(p.begin(),p.end());
    f(i,0,n) cout << p[i].first << " ";
    cout << '\n';
    f(i,0,n) cout << p[i].second << " ";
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
// we given to do a[i] > a[j] and b[i] > b[j]
// so ultimately a[i]+b[i] > a[j]+b[j]
// so every element corresponding to index in a and b
// will get stored and just needs simple sorting 
