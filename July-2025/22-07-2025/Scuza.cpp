// 22/07/2025
// https://codeforces.com/contest/1742/problem/E

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define f(i,a,b) for(int i=a;i<b;i++)
#define iv(v,n) vector<int> v(n); f(i,0,n) cin>>v[i];
#define ivv(name,n,m) vector<vector<int>> name(n,vector<int>(m)); f(i,0,n) f(j,0,m) cin>>name[i][j];
#define yes cout<<"YES\n"
#define no cout<<"NO\n"

using v=vector<int>;
using vv=vector<vector<int>>;


int binary( int n, int target, vector<int>& v) {
    int low = 0 , high = n-1;
    int ans = -1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (v[mid] <= target) {
            ans = mid;
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return ans;
}

void rutu() {
    int n , q;
    cin >> n >> q;
    iv(v, n);
    iv(Q,q);

    vector<int> prefix(n), prefixmax(n);
    prefix[0] = v[0]; 
    prefixmax[0] = v[0];

    f(i, 1, n) {
        prefix[i] = prefix[i - 1] + v[i];
        prefixmax[i] = max(prefixmax[i - 1], v[i]);
    }
    vector<int> ans;
    for (int i = 0 ; i < q ; i++) {
        int val = Q[i];
        int idx = binary(n, val, prefixmax);
        if (idx == -1) ans.push_back(0);  // or -1 if you want "no element fits"
        else  ans.push_back(prefix[idx]);
    }
    for(auto &it : ans ){
        cout << it << " ";
    }
    cout << '\n' ;
}

int32_t main() {
    int t ;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
