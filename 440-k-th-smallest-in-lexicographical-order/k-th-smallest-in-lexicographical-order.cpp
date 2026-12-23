// class Solution {
// public:

//     void solve(long long num,int n,int& count,vector<int>&result){
//         if(num>n){
//             return;
//         }
//         result.push_back(num);
//         count++;
//         for(int i=0;i<=9;i++){
//             long long newNum = 1LL * num * 10 + i;
//             if(newNum<=n){
//                 solve(newNum,n,count,result);
//             }
            
//         }
//     }
//     int findKthNumber(int n, int k) {
//         vector<int>result;
//         int count=0;

//         for(int i=1;i<=9;i++){
//             solve(i,n,count,result);
//             if(count>=k){
//                 break;
//             }
//         }
//         return result[k-1];
//     }
// };



// class Solution {
// public:
//     int count = 0;
//     int result = 0;

//     bool solve(long long curr, int n, int k) {
//         if (curr > n)
//             return false;
        
//         count++;
        
//         if (count == k) {
//             result = curr;
//             return true;
//         }
        
//         for (int nextDigit = 0; nextDigit <= 9; nextDigit++) {
//             long long nextnum = curr * 10 + nextDigit;
//             if (nextnum > n)
//                 break;
            
//             if (solve(nextnum, n, k)) {
//                 return true;
//             }
//         }
        
//         return false;
//     }

//     int findKthNumber(int n, int k) {
//         for (long long num = 1; num <= 9; num++) {
//             if (solve(num, n, k)) {
//                 break;
//             }
//         }
        
//         return result;
//     }
// };



//Approach-3 (Optimal) - ACCEPTED
//T.C : O((logn)^2)
//S.C : O(log(n)) system resursion stack
class Solution {
public:

    int Count(long curr, long next, int n) {
        int countNum = 0;

        while(curr <= n) {
            countNum += (next - curr);

            curr *= 10;
            next *= 10;

            next = min(next, long(n+1));
        }

        return countNum;
    }

    int findKthNumber(int n, int k) {
        int curr = 1;
        k -= 1; //Since we start from the first number (1), we need k-1 more numbers

        while(k > 0) {
            int count = Count(curr, curr+1, n);
            if(count  <= k) {
                curr++;
                k -= count; //skipping the elements under curr prefix tree
            } else { // matlab hai ki kth element current prefix ke subtree ke andar hi present hai.
                curr *= 10;  // Isliye next level par descend karenge
                k -= 1;
            }
        }

        return curr;

    }
};