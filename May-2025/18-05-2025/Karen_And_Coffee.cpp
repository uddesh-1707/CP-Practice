// 18/05/2025
// https://codeforces.com/contest/816/problem/B
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]

 const int MAX = 200005; 
void rutu(){
    int n , k , q;
    cin >> n >> k >> q;

    vector<int> difference(MAX, 0);

     // store original n
    for(int i = 0 ; i < n ; i++){
        int l , r;
        cin >> l >> r;
        l--; r--;
        difference[l]++;
        difference[r+1]--;
    }

    for(int i = 1 ; i <= MAX ; i++){
        difference[i] += difference[i-1]; 
    }

    for(int i = 0 ; i <= MAX ; i++){
        if(difference[i] >= k){
            difference[i] = 1;
        } else {
            difference[i] = 0;
        }
    }

    for(int i = 1 ; i <= MAX ; i++){
        difference[i] += difference[i-1]; 
    }

    for(int i = 0 ; i < q ; i++){
        int a , b;
        cin >> a >> b;
        a--; b--;
        cout << difference[b] - ((a > 0) ? difference[a-1] : 0 ) << '\n';
    }
}

int32_t main() {
    // int t;
    // cin >> t;
    // while(t--){
        rutu();
    // }
    return 0;
}
