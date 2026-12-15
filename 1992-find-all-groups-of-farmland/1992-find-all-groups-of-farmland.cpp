class Solution {
public:
    int m , n;
    vector<vector<int>> ans;
    vector<vector<int>> directions = {{1,0} , {0,1} , {-1,0} , {0,-1}};
    
    void makeForest(vector<vector<int>>& land, int i, int j , int& r2, int& c2){
        land[i][j] = 0;
        r2 = max(r2 , i);
        c2 = max(c2 , j);

        for(auto& dir : directions){
            int newI = dir[0] + i;
            int newJ = dir[1] + j;

            if(newI<m && newI>=0 && newJ<n && newJ>=0 && land[newI][newJ]==1){
                makeForest(land,newI,newJ,r2,c2);
            }
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j] == 1){
                    int r1 = i;
                    int c1 = j;
                    int r2 = i;
                    int c2 = j;
                    makeForest(land,i,j,r2,c2);
                    ans.push_back({r1,c1,r2,c2});
                }
            }
        }

        return ans;

    }
};