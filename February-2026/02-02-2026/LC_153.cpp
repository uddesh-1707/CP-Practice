// 02/02/2026
// https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool check(vector<int> &a, int mid)
    {
        return a[mid] < a[0];
    }
    int findMin(vector<int> &a)
    {
        int low = 0, high = a.size() - 1, ans = 0;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (check(a, mid))
            {
                ans = mid;
                high = mid - 1;
            }
            else
            {
                low = mid + 1;
            }
        }
        return a[ans];
    }
};
