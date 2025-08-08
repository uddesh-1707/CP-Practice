// 08/08/2025
// https://codeforces.com/contest/1793/problem/C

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
    int n ;
    cin >> n;
    iv(v,n);
    if(n < 3) {
        cout << -1 << '\n';
        return;
    }
    int mini = 1;
    int maxi = n;
    int l = 0, h = n - 1;

    while (l <= h && (v[l] == mini || v[l] == maxi || v[h] == mini || v[h] == maxi)) {
        if (v[l] == mini) {
            mini++;
            l++;
        } else if (v[l] == maxi) {
            maxi--;
            l++;
        } else if (v[h] == mini) {
            mini++;
            h--;
        } else if (v[h] == maxi) {
            maxi--;
            h--;
        }
    }

    if (l >= h) cout << -1 << '\n';
    else cout << l + 1 << " " << h + 1 << '\n';
}

int32_t main() {
    int t = 1;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}

