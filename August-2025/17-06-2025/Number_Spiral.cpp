// 17/08/2025
// https://cses.fi/problemset/task/1071
#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
const int MOD = 1e9+7;
using v = vector<int>;
using vv = vector<vector<int>>;

void rutu() {
    int x , y;
    cin >> x >> y;
    // 1st row condition handle
    if(x == 1 && y == 1){
        cout << 1 << '\n';
        return;
    }
    if(x % 2 == 0){
        if(y <= x){
            cout << (x*x) - (y-1) << '\n';
        } else {
            if(y % 2 == 0){
                cout << (y*y) - (y-1) - (y-x) << '\n';
            } else {
                cout << ((y-1)*(y-1)+1) + (y-1) + (y-x) << '\n';
            }
        } 
    } else {
        if(y <= x){
            cout << ((x-1)*(x-1)) + (y) << '\n';
        } else {
             if(y % 2 == 0){
                cout << (y*y) - (y-1) - (y-x) << '\n';
            } else {
                cout << ((y-1)*(y-1)+1) + (y-1) + (y-x) << '\n';
            }
        }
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
