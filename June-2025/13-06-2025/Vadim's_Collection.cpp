// 13/06/2025
// https://codeforces.com/contest/2098/problem/A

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
    string s;
    cin >> s;
    sort(s.begin(),s.end());
//    multiset<char>m;
//    for(auto it : s){
//     m.insert(it);
//    }
    for(int i = 9 ; i >= 0 ; i--){
        cout << *lower_bound(s.begin(),s.end(),i+'0');
        s.erase(lower_bound(s.begin(),s.end(),i+'0'));
    }
    cout << '\n';
   

}

int32_t main() {
    int t;
    cin >> t;
    while(t--){
        rutu();
    }
    return 0;
}
