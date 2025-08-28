// 26/08/2025
// https://codeforces.com/contest/1682/problem/B

#include <bits/stdc++.h>
using namespace std;

int main() {
    int t= 1;
    cin >> t;
    while(t--){
        int n; 
        cin >> n;
        vector<int> v(n), a(n), ans;
        for(int i = 0; i < n; i++){
            cin >> a[i];     // read into a
            v[i] = a[i];     // copy to v
        }

        sort(v.begin(), v.end());

        for(int i = 0; i < n; i++){
            if(v[i] != a[i]){
                ans.push_back(a[i]);
            }
        }

        int an = ans[0];
        for (int i = 1; i < ans.size(); i++) {
            an &= ans[i];
        }
        cout << an << '\n';

    }
}
