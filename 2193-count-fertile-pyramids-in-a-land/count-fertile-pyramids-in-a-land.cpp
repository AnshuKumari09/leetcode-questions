class Solution {
public:
    int countNoOfpyraminds(vector<vector<int>>&grid){
        int m=grid.size();
        int n=grid[0].size();
        int count=0;
        for(int i=1;i<m;i++){
            for(int j=0;j<n;j++){
            if(grid[i][j]==1){
                 if(j==0 || j+1>=n){ // left wala
                   grid[i][j]=1;
                 }
                 else{                   
                    // first check if upr wwala 1 h kya?
                        if(grid[i-1][j] >= 1) {

                            grid[i][j] = 1 + min({
                                grid[i-1][j-1],
                                grid[i-1][j],
                                grid[i-1][j+1]
                            });
                            count += grid[i][j] - 1;
                 }
            }
            }
        }
        }
        return count;
    }
    
    int countPyramids(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
      
        // reverse the grid
        vector<vector<int>>reversed_grid(m,vector<int>(n));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                reversed_grid[i][j]=grid[m-1-i][j];
            }
        }
  int c1=countNoOfpyraminds(grid);
        int c2=countNoOfpyraminds(reversed_grid);
        return c1+c2;
    }
};