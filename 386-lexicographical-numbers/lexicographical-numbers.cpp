class Solution {
public:

    void solve(int num,int n,vector<int>&result){
            if(num>n){
                return;
            }

            result.push_back(num);
            for(int startNum=0;startNum<=9;startNum++){
                int newNum=num*10+startNum;
                solve(newNum,n,result);
            }
    }
    vector<int> lexicalOrder(int n) {
        vector<int>result;
        for(int i=1;i<=9;i++){
            solve(i,n,result);
        }
        return result;
    }
};