// 01/02/2026
// https://leetcode.com/problems/koko-eating-bananas/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    bool check(vector<int> &a, int h, int mid)
    {

        long long cnt = 0;

        for (int i = 0; i < a.size(); i++)
        {
            cnt += (a[i] + mid - 1) / mid;
        }
        return cnt <= h;
    }
    int minEatingSpeed(vector<int> &a, int h)
    {

        // 00001111 -> first 1
        int low = 1, high = *max_element(a.begin(), a.end()), ans = 0;

        while (low <= high)
        {
            int mid = low + (high - low) / 2;
            if (check(a, h, mid))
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