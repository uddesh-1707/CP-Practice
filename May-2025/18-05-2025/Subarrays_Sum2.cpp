// 18/05/2025
// https://cses.fi/problemset/task/1661
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
    int n , x;
    cin >> n >> x;
    iv(v,n);
    vector<int> prefix(n);
    prefix[0] = v[0];
    for(int i = 1 ; i < n ; i++){
        prefix[i] = prefix[i-1] + v[i];
    }
    int subarrays = 0;
    map<int,int> mp;
     mp[0] = 1;
    for(int i = 0 ; i < n ; i++){
        subarrays += mp[prefix[i] - x];
        if(prefix[i] == x ) subarrays++; // if 22 line present then no need for this  
        mp[prefix[i]]++;
    }
    cout << subarrays << '\n';
    return 0;
}
// 
// for each prefix sum we will store prefix[i] - x 
// and if we encounter it previously our answer will get 
// incremented , also edge condition is if prefix[i] == x
// prefix[i] - x is zero , then also our answer will get incremented
// 
