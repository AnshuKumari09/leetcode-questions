// class Solution {
// public:

//     int solve(int col,int row,vector<vector<int>>& grid){
//         int n=grid.size();
//         int m=grid[0].size();
//         if(row==n-1){
//             return grid[row][col];
//         }
//         int ans=INT_MAX;
//         for(int nextcol=0;nextcol<m;nextcol++){
//             if(nextcol!=col){
//                 ans=min(ans,solve(nextcol,row+1,grid));
//             }
           
//         }
//         return ans+grid[row][col];
        
//     }
//     int minFallingPathSum(vector<vector<int>>& grid) {
//         int n=grid.size();
//         int m=grid[0].size();
//         int result=INT_MAX;
//         for(int i=0;i<m;i++){
//            result=min(result,solve(i,0,grid));
//         }
//         return result;
//     }
// };


// class Solution {
// public:

//     int solve(int col,int row,vector<vector<int>>& grid,vector<vector<int>>&dp){
//         int n=grid.size();
//         int m=grid[0].size();
//         if(row==n-1){
//             return grid[row][col];
//         }
//         if(dp[row][col]!=-1){
//             return dp[row][col];
//         }
//         int ans=INT_MAX;
//         for(int nextcol=0;nextcol<m;nextcol++){
//             if(nextcol!=col){
//                 ans=min(ans,solve(nextcol,row+1,grid,dp));
//             }    
//         }
//         return dp[row][col]=ans+grid[row][col];    
//     }
//     int minFallingPathSum(vector<vector<int>>& grid) {
//         int n=grid.size();
//         int m=grid[0].size();
//         int result=INT_MAX;
//         vector<vector<int>>dp(n,vector<int>(m,-1));
//         for(int i=0;i<m;i++){
//            result=min(result,solve(i,0,grid,dp));
//         }
//         return result;
//     }
// };



class Solution {
public:

    int minFallingPathSum(vector<vector<int>>& grid) {
        int result=INT_MAX;
        int n=grid.size();
        vector<vector<int>>dp(n,vector<int>(n,0));
     
        for(int i=0;i<n;i++){ // fill the last row
            dp[n-1][i]=grid[n-1][i];
        }

        for(int row=n-2;row>=0;row--){
            for(int col=0;col<n;col++){
                int val=INT_MAX;
                for(int nextcol=0;nextcol<n;nextcol++){
                    if(nextcol!=col){
                        val=min(val,dp[row+1][nextcol]);
                    }
                }
                dp[row][col]=val+grid[row][col];
            }
        }
      
        for(int i=0;i<n;i++){
            result=min(result,dp[0][i]);
        }
        return result;
    }
};