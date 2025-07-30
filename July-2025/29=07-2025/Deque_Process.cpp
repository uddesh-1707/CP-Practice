// 29/07/2025
// https://codeforces.com/problemset/problem/2128/B
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
    int n;
    cin >> n;
    iv(v, n);
    int l = 0, h = n - 1;
    bool small = true;

    while (l <= h) {
        if (small) {
            if (v[l] < v[h]) {
                cout << 'L';
                l++;
            } else {
                cout << 'R';
                h--;
            }
        } else {
            if (v[l] > v[h]) {
                cout << 'L';
                l++;
            } else {
                cout << 'R';
                h--;
            }
        }
        small = !small; 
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
