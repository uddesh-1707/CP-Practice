// 15/06/2025
// https://codeforces.com/problemset/problem/2004/B
#include <bits/stdc++.h>
using namespace std;
 
#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
    int l , r , L , R;
    cin >> l >> r;
    cin >> L >> R;
    int lower = max(l,L) , higher = min(r,R);
    if(lower > higher){
        cout << 1 << '\n';
        return ;
    } else {
        int intersection = higher - lower + 1;
        intersection -= 1;
        if(min(l,L) < lower) intersection++; // no left intersection i.e l != L
        if(max(r,R) > higher) intersection++; // no right intersection i.e r != R
        cout << intersection << '\n';
    } 



       
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    
    return 0;
}
// first take intersection of intervals
// then make cases 
