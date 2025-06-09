// 09/09/2025
// https://codeforces.com/contest/2117/problem/A
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define iv(v, n)     \
    vector<int> v(n); \
    f(i, n) cin >> v[i]
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
    int n , x;
    cin >> n >> x;
    iv(v,n);
    int first_occurence = 0;
    f(i,n){
        if(v[i] == 1){
            first_occurence = i;
            break;
        }
    }
    bool found = false;
    for(int i = first_occurence + x ; i < n ; i++){
        if(v[i] == 1){
            found = true;
            
        }
    }
    if(found) no;
    else yes;
}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
