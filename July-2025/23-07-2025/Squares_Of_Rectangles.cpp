// 23/07/2025
// https://codeforces.com/contest/2120/problem/A

#include <bits/stdc++.h>
using namespace std;

#define int long long
#define yes cout << "YES\n"
#define no cout << "NO\n"

void rutu() {
    int l1, b1, l2, b2, l3, b3;
    cin >> l1 >> b1 >> l2 >> b2 >> l3 >> b3;

    int area = l1 * b1 + l2 * b2 + l3 * b3;
    int side = sqrt(area);

    if (side * side != area) {
        no;
        return;
    }

   
    if (b1 == side && b2 == side && l1 + l2 + l3 == side && b1 == side) {
        yes;
        return;
    }

   
    if (l1 == side && l2 == side && b1 + b2 + b3 == side && l1 == side) {
        yes;
        return;
    }

   
    if (b2 == b3 && b1 + b2 == side && l2 + l3 == side && l1 == side) {
        yes;
        return;
    }
    if (l2 == l3 && l1 + l2 == side && b2 + b3 == side && b1 == side) {
        yes;
        return;
    }
    no;
}

int32_t main() {
    int t;
    cin >> t;
    while (t--) {
        rutu();
    }
    return 0;
}
