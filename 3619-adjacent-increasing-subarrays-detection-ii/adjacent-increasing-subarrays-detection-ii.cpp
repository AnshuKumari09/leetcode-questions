// class Solution {
// public:
//     int maxIncreasingSubarrays(vector<int>& nums) {
//        // step 1 -> find all increasing subarray , all strictly increasing
//        // step 2 -> keep the start and end of every increasing subarray 
//        // traverse the list of {start,end} check if one's end+1=start 

//         vector<pair<int,int>>vec;
//         int i=0;
//         int j=0;
//         int n=nums.size();
//         while(j<n-1){
//             if(nums[j]<nums[j+1]){
//                 j++;
//             }
//             else{
//                 vec.push_back({i,j});
//                 i=j+1;
//                 j++;
//             }
//         }
//         vec.push_back({i,j});

//       map<pair<int,int>,int>mp;
//         int maxLen=INT_MIN;
//         for(auto v:vec){
//             mp[v]=v.second-v.first+1;
           
//                     maxLen=max(mp[v]/2,maxLen);
            
            
//         }
//         int result=INT_MIN;
//         for(int i=0;i<vec.size();i++){
//             int end=vec[i].second;
//             for(int j=0;j<vec.size() && j!=i;j++){
//                 int start=vec[j].first;
//                 if(start==end+1){
//                     // ab check karo dono ka length aur min le lo
//                     int val=min(mp[vec[i]],mp[vec[j]]);
//                     result=max(result,val);
//                 }
//             }
//         }
        
//              result=max(result,maxLen/2);
//         return result;
//     }
// };


class Solution {
public:
    int maxIncreasingSubarrays(vector<int>& nums) {
       // step 1 -> find all increasing subarray , all strictly increasing
       // step 2 -> keep the start and end of every increasing subarray 
       // traverse the list of {start,end} check if one's end+1=start 

        vector<pair<int,int>>vec;
        int i=0;
        int j=0;
        int n=nums.size();
        while(j<n-1){
            if(nums[j]<nums[j+1]){
                j++;
            }
            else{
                vec.push_back({i,j});
                i=j+1;
                j++;
            }
        }
        vec.push_back({i,j});
        int result=0;
                for(auto v : vec) {
            int len = v.second - v.first + 1;
            result = max(result, len/2);
        }
        for(int i=1;i<vec.size();i++){
            int currentVal=vec[i].second-vec[i].first+1;
            int prevVal=vec[i-1].second-vec[i-1].first+1;
            int val=min(currentVal,prevVal);
            
            result=max(result,val);  
        }       
        return result;
    }
};