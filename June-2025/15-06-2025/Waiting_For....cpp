// 15/06/2025
// https://codeforces.com/problemset/problem/2038/J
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
    int n;
    cin >> n;
    int  people = 0;
    f(i,n){
        char sample1 ; int sample2;
        cin >>  sample1 >> sample2;
        if(sample1 == 'P' ){
            people += sample2;
        } else {
            if(sample2 - people >= 1){
                people = 0;
                yes;
            } else {
                people -= sample2;
                no;
            }
        }
    }
       
}
int32_t main() {
    rutu();
    
    return 0;
}
