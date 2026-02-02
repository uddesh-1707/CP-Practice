// 01/02/2026
// https : // leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    vector<int> searchRange(vector<int> &a, int target)
    {

        int l = lower_bound(a.begin(), a.end(), target) - a.begin();
        int r = upper_bound(a.begin(), a.end(), target) - a.begin();
        if (l == a.size() || a[l] != target)
            return {-1, -1};

        return {l, r - 1};
    }
};