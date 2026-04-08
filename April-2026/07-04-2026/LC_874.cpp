//
//
#include <bits/stdc++.h>
using namespace std;

class Solution
{
public:
    int robotSim(vector<int> &a, vector<vector<int>> &ob)
    {
        int x = 0, y = 0, n = a.size(), m = ob.size();

        vector<pair<int, int>> d = {
            {0, 1},  // N
            {1, 0},  // E
            {0, -1}, // S
            {-1, 0}  // W
        };

        set<pair<int, int>> ss;
        for (int i = 0; i < m; i++)
        {
            ss.insert({ob[i][0], ob[i][1]});
        }

        int dir = 0; // index for direction (N=0)
        int maxi = 0;

        for (int i = 0; i < n; i++)
        {
            if (a[i] == -1)
            {
                // right
                dir = (dir + 1) % 4;
            }
            else if (a[i] == -2)
            {
                // left
                dir = (dir + 3) % 4; // 4 - 1 = 3
            }
            else
            {
                int cmd = a[i];
                for (int j = 0; j < cmd; j++)
                {
                    int nx = x + d[dir].first;
                    int ny = y + d[dir].second;

                    if (ss.count({nx, ny}) > 0)
                        break;

                    x = nx;
                    y = ny;

                    maxi = max(maxi, x * x + y * y);
                }
            }
        }

        return maxi;
    }
};