// 07/07/2025
// https://codeforces.com/contest/1095/problem/C

#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(i, a , b) for (int i = a; i < b; i++)

#define iv(v, n)        \
    vector<int> v(n);   \
    f(i, 0, n) cin >> v[i];

#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
    int n ,k;
    cin >> n >> k;
    if(k > n) {
        no;
        return;
    } 

        vector<int> v;
        for(int i = 31 ; i >= 0 ; i--){
            if(n &(1LL << i)){
                v.push_back(1LL << i);
            }
        }
        int size = v.size();
        if(size > k){
            no;
            return;
        }
        int cntr = 0;
        while(size < k){
            while(v[cntr] == 1) cntr++;
            v[cntr] /= 2;
            v.push_back(v[cntr]);
            size++;
        }
        yes;
        for(auto it : v) cout << it << " ";
        cout << '\n';
       
    
}

int32_t main() {
     int t = 1 ;
     // cin >> t;
     while (t--) {
         rutu();
     }
     return 0;
}
