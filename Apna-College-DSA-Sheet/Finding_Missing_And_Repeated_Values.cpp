// 24/07/2025
// https://leetcode.com/problems/find-missing-and-repeated-values/

class Solution {
public:
    vector<int> findMissingAndRepeatedValues(vector<vector<int>>& grid) {
        int n = grid.size();
        vector<int> v((n*n)+1,0);
        vector<int> ans;
        for(int i = 0 ; i < n ; i++){
            for(int j = 0 ; j < n ; j++){
                v[grid[i][j]]++;
            }
        }
        for(int i = 1 ; i <= (n*n) ; i++){
            if(v[i] == 2){
                ans.push_back(i);
            }
            
        }
         for(int i = 1 ; i <= (n*n) ; i++){
            if(v[i] == 0){
                ans.push_back(i);

            }
        }

        return ans;


        
    }
};
