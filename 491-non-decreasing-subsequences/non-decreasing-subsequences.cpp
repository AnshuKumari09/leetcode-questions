class Solution {
public:
    void solve(int i,vector<int>& nums,vector<int>&vec,set<vector<int>> &result){
        if(i==nums.size()){
            if(vec.size()>=2){
                result.insert(vec);
            }
           
            return;
        }
          // not take
        solve(i+1,nums,vec,result);
        // take
        if(vec.empty() || nums[i]>=vec.back()){
             vec.push_back(nums[i]);
            solve(i+1,nums,vec,result);
            vec.pop_back();
        }
      
    }
    vector<vector<int>> findSubsequences(vector<int>& nums) {
        set<vector<int>> result;
        vector<int>vec;
        solve(0,nums,vec,result);
        return vector<vector<int>>(result.begin(),result.end());
    }
};