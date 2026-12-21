// class Solution {
// public:
//     void solve(int i,vector<int>&temp,vector<int>&vec,vector<vector<int>>&largeVec,vector<bool>&visited){
//         int n=vec.size();
//         if(temp.size()==n){
//             largeVec.push_back(temp);
//             return;
//         }      
//         for(int idx=0;idx<n;idx++){
//            if(!visited[idx]){
//             visited[idx]=true;
//             temp.push_back(vec[idx]);
//             solve(idx,temp,vec,largeVec,visited);
//             visited[idx]=false;
//             temp.pop_back();
//            }
//         }
        

//     }
//     int countOrders(int n) {
//         unordered_map<int,int>mp;

//         for(int i=1;i<=n;i++){ // pickup
//             mp[i]=-i;  // mapped to delivery
//         }
//         vector<int>vec;
//         for(int i=1;i<=n;i++){
//             vec.push_back(i);  // pickup
//             vec.push_back(-i);  // delivery
//         }

//         // generate all sequences
//         vector<vector<int>>largeVec;
//          vector<bool> visited(2*n, false);
// vector<int> temp;
// solve(0,temp,vec,largeVec,visited);
//         int count=0;
//         for(auto temp:largeVec){
//             set<int>st;
//             bool valid = true;
//             for(auto val : temp){
//                 if(val < 0 && st.find(-val) == st.end()){
//                     valid = false;
//                     break;
//                 }
//                 st.insert(val);
//             }
//             if(valid){
//                 count++;
//             }
//             }
//         return count;
//     }
// };



class Solution {
public:
const long long MOD = 1e9 + 7;
   long long solve(int n) {
    if(n == 1) return 1;

    long long spaces = 2LL*n - 1;
    long long val = (spaces * (spaces + 1)) / 2;

    return (val * solve(n-1)) % MOD;
}
     
    int countOrders(int n) {
        if(n==1){
            return 1;
        }

        return solve(n);
       }
};