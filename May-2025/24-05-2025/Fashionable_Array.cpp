// 24/05/2025
// https://codeforces.com/contest/2110/problem/A

#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

void rutu(){
    int n;
    cin >> n;
    iv(v,n);
    sort(v.begin(),v.end());
    int first = 0 , second = 0;
    for(int i = 0 ; i < n ; i++){
        if(v[i] % 2 == v[n-1] % 2){
            break;
        } else {
            first++;
        }
    }
    for(int i = n-1 ; i >= 0 ; i--){
        if(v[i] % 2 == v[0] % 2){
            break;
        } else {
            second++;
        }
    }
    cout << min(first,second) << '\n';
}
int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}

