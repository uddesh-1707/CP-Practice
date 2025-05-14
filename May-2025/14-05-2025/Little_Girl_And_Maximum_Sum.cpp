// 14/05/2025
// https://codeforces.com/contest/295/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int  long long 
#define f(a, n) for (int  a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]


int32_t main() {
    int n , m , k;
    cin >> n >> m >> k;
    iv(v,n);

    vector<array<int, 3>> store(m);
    f(i,m){
        cin >> store[i][0] >> store[i][1] >> store[i][2];
        store[i][0]--;store[i][1]--;
    }
    

    vector<int> query_freq(m+1,0);
    while(k--){
        int x , y;
        cin >> x >> y;
        x--;y--;
        query_freq[x] += 1;
        query_freq[y+1] -= 1;

    }
    for(int i = 1 ; i <= m ; i++){
        query_freq[i] += query_freq[i-1]; 
    }
    vector<int> diff(n+1,0); 
    f(i,m){
        int left = store[i][0];
        int right = store[i][1];
        int val = store[i][2] * query_freq[i];
        diff[left] += val;
        diff[right+1] -= val; 

    }
    int ans = 0;
    for(int i = 0 ; i < n ; i++){
        ans += diff[i]; 
        cout << v[i] + ans << " ";
    }
    cout << '\n';

    return 0;
}
