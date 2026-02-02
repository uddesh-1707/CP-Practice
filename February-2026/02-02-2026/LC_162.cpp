// 02/02/2026
// https://leetcode.com/problems/find-peak-element/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool check(vector<int> &a, int mid)
    {
        if (mid == a.size() - 1)
        {
            return true;
        }
        if (a[mid] > a[mid + 1])
        {
            return true;
        }
        return false;
    }
    int findPeakElement(vector<int> &a)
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

        return ans;
    }
};