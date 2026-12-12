// class Solution {
// public:
//     vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
//         int n=people.size();
//         // brute force toh bnayega mai
//         vector<int>result;
//         for(int i=0;i<n;i++){
//             int count=0;

//            for(int j=0;j<flowers.size();j++){
//                 if(flowers[j][0]<=people[i] && flowers[j][1]>=people[i]){
//                     count++;
//                 }
//            } 
//            result.push_back(count);
//         }

//         return result;
//     }
// };

class Solution {
public:
    vector<int> fullBloomFlowers(vector<vector<int>>& flowers, vector<int>& people) {
        int n=people.size();
        // brute force toh bnayega mai
        vector<int>result;
        vector<int>strt;
        vector<int>end;

        for(int i=0;i<flowers.size();i++){
            strt.push_back(flowers[i][0]);
        }
        for(int i=0;i<flowers.size();i++){
            end.push_back(flowers[i][1]);
        }
                sort(strt.begin(),strt.end());
        sort(end.begin(),end.end());
        for(int i=0;i<n;i++){
            int count=0;
          int up=upper_bound(strt.begin(),strt.end(),people[i])-strt.begin();  
          int lo=lower_bound(end.begin(),end.end(),people[i])-end.begin();
          count=up-lo;
          result.push_back(count);
        }
        return result;
    }
};