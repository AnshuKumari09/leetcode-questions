// class Solution {
// public:
//     int countCoveredBuildings(int n, vector<vector<int>>& buildings) {
//         // har row ka min , and max
//         // har col ka min , max
//         vector<int>rowMin(n,INT_MAX);
//         vector<int>rowMax(n,INT_MIN);
//         vector<int>colMin(n,INT_MAX);
//         vector<int>colMax(n,INT_MIN);
//         for(int i=0;i<n;i++){
//             for(auto b:buildings){
//                 if(b[0]==i+1){
//                     colMin[i]=min(colMin[i],b[1]);
//                     colMax[i]=max(colMax[i],b[1]);
//                 }
//                 if(b[1]==i+1){
//                     rowMin[i]=min(rowMin[i],b[0]);
//                     rowMax[i]=max(rowMax[i],b[0]);
//                 }

//             }
//         }
//         int count=0;
//         for(int i=0;i<buildings.size();i++){
//            int rowno=buildings[i][0];
//            int colno=buildings[i][1];
//            if((rowMin[colno-1]<rowno && rowno<rowMax[colno-1]) && (colMin[rowno-1]<colno && colno<colMax[rowno-1])){
//                     count++;
//            } 
//         }
//         return count;     
//     }
// };


class Solution {
public:
    int countCoveredBuildings(int n, vector<vector<int>>& buildings) {
        // har row ka min , and max
        // har col ka min , max
        vector<int>rowMin(n,INT_MAX);
        vector<int>rowMax(n,INT_MIN);
        vector<int>colMin(n,INT_MAX);
        vector<int>colMax(n,INT_MIN);
      
            for(auto b:buildings){
                int rowno=b[0];
                int colno=b[1];
         
                    colMin[rowno-1]=min(colMin[rowno-1],b[1]);
                    colMax[rowno-1]=max(colMax[rowno-1],b[1]);
                
         
                    rowMin[colno-1]=min(rowMin[colno-1],b[0]);
                    rowMax[colno-1]=max(rowMax[colno-1],b[0]);
                

            }
        
        int count=0;
        for(int i=0;i<buildings.size();i++){
           int rowno=buildings[i][0];
           int colno=buildings[i][1];
           if((rowMin[colno-1]<rowno && rowno<rowMax[colno-1]) && (colMin[rowno-1]<colno && colno<colMax[rowno-1])){
                    count++;
           } 
        }
        return count;     
    }
};