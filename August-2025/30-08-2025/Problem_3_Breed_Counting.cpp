// 30/08/2025
// https://usaco.org/index.php?page=viewproblem2&cpid=572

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
    int n , q ; cin >> n >> q;
    iv(v,n);
    // i will use three vecotrs to store the 
    // count of each cow
    vector<int> one , two , three;
    int count = 0;
    f(i,0,n){
        if(v[i] == 1){
            count++;
            one.push_back(count);
        } else {
            one.push_back(count);
        }
    }
    count = 0;
    f(i,0,n){
        if(v[i] == 2){
            count++;
            two.push_back(count);
        } else {
            two.push_back(count);
        }
    }
    count = 0;
    f(i,0,n){
        if(v[i] == 3){
            count++;
            three.push_back(count);
        } else {
            three.push_back(count);
        }
    }

    while(q--){
        int l , r;
        cin >> l >> r;
        l--;r--;
        cout << one[r] - ((l > 0) ? one[l-1] : 0) << " ";
        cout << two[r] - ((l > 0) ? two[l-1] : 0) << " ";
        cout << three[r] - ((l > 0) ? three[l-1] : 0) << '\n';
    }
}

int32_t main() {
    freopen("bcount.in", "r", stdin);
    freopen("bcount.out", "w", stdout);
    int t = 1;
    //cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

