// 18/01/2026
// https://leetcode.com/problems/container-with-most-water/description/

#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int maxArea(vector<int> &a)
    {

        int n = a.size(), ans = INT_MIN;
        int low = 0, high = n - 1;
        while (low < high)
        {
            // add condn to move pointers
            ans = max(ans, (high - low) * min(a[low], a[high]));
            if (a[low] < a[high])
            {
                low++;
            }
            else
            {
                high--;
            }
        }
        return ans;
    }
};