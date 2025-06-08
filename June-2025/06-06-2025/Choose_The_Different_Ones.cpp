// 06/06/2025
// https://codeforces.com/problemset/problem/1927/C
#include <bits/stdc++.h>
using namespace std;

#define int long long 
#define f(a, n) for (int a = 0; a < n; a++)
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
    int n, m, k;
    cin >> n >> m >> k;

    set<int> s1, s2;
    f(i, n) {
        int val;
        cin >> val;
        s1.insert(val);
    }
    f(i, m) {
        int val;
        cin >> val;
        s2.insert(val);
    }
    int count1 = 0 , count2 = 0;
    for(int i = 1 ; i <= k ; i++ ){
        int val1 = (s1.find(i) != s1.end()); // checks if i is present or not 
        int val2 = (s2.find(i) != s2.end());

        if(val1 == 0 && val2 == 0){
            no;
            return;
        } else if(val1 == 0){
            count1++;
        } else if(val2 == 0){
            count2++;
        }
    }
    if(count1 > k/2 || count2 > k/2) no;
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
