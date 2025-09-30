// https://atcoder.jp/contests/abc188/tasks/abc188_d
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"
// When a[i] and b[i] <= 1e6
const int N = 1e6+1;
int diff[N];
// When we declare array globally we get extra space 
// and also no need to intialize it , as it gets 
// automatically
void rutu() {
    int n;
    cin>>n;
    int c;
    cin>>c;
    vector<int>start(n),end(n),cost(n);
    for(int i=0;i<n;i++){//n
        cin>>start[i]>>end[i]>>cost[i];
    }
    // this used to initialize array , but here no need 
    memset(diff,0,sizeof(diff));
    for(int i = 0 ; i < n ; i++){
        diff[start[i]] += cost[i];
        diff[end[i]+1] -= cost[i];
    }
    // take prefix sum and see 
    // range of loop properly
    for(int i = 1 ; i < N ; i++){
        diff[i] += diff[i-1];
    }
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        ans += min(diff[i],c);
    }
    cout << ans << '\n';
}

int32_t main() {
    rutu();
    return 0;
}
