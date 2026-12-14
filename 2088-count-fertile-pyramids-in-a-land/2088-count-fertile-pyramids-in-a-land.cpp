class Solution {
public:
    int countPyramid(vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();

        int res = 0;

        for(int i=1;i<m;i++){
            for(int j=1;j<n-1;j++){
                if(grid[i][j]!=0 && grid[i-1][j]!=0){
                    grid[i][j] = min(grid[i-1][j-1] , grid[i-1][j+1]) + 1;
                    res += (grid[i][j]-1);
                }
            }
        }

        return res;
    }
    int countPyramids(vector<vector<int>>& grid) {
        vector<vector<int>> cpy = grid;
        
        reverse(cpy.begin() , cpy.end());
        for(auto& vec : cpy){
            reverse(vec.begin() , vec.end());
        }
                
        int ans = 0;
        ans += countPyramid(cpy);
        ans += countPyramid(grid);
        
        return ans;
        
    }
};