// 02/02/2026
// https://leetcode.com/problems/search-in-rotated-sorted-array/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int search(vector<int> &a, int t)
    {
        int low = 0, high = a.size() - 1;
        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            if (a[mid] == t)
                return mid;

            if (a[low] <= a[mid])
            {
                if (a[low] <= t && t < a[mid])
                    high = mid - 1;
                else
                    low = mid + 1;
            }
            else
            {
                if (a[mid] < t && t <= a[high])
                    low = mid + 1;
                else
                    high = mid - 1;
            }
        }
        return -1;
    }
};