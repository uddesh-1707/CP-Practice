// 18/01/2026
// https://leetcode.com/problems/trapping-rain-water/description/

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int trap(vector<int>& a) {
        // iterate and maintain who is bigger than me from left
        // and also for that cuurent bigger must also have someone
        // to trap from right

        int n = a.size();
        int l = 0, r = n - 1, left_big = 0, right_big = 0, ans = 0;

        // always shrink from small side , because
        // limits the capacity of trapping water
        while (l < r) {
            if (a[l] <= a[r]) {
                if (a[l] >= left_big) {
                    left_big = a[l];
                } else {
                    ans += left_big - a[l];
                }
                l++;
            } else {
                if (a[r] >= right_big) {
                    right_big = a[r];
                } else {
                    ans += right_big - a[r];
                }
                r--;
            }
        }
        return ans;
    }
};