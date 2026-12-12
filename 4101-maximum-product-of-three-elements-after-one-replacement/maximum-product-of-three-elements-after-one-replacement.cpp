// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//        long long maxpro = LLONG_MIN;
//         long long minpro = LLONG_MAX;
//         for(int i=0;i<nums.size();i++){
//             for(int j=i+1;j<nums.size();j++){
//                 long long product = 1LL * nums[i] * nums[j];

//                 maxpro=max(maxpro,product);
//                 minpro=min(minpro,product);
//             }
//         }

//         return max({maxpro*100000,minpro*(-100000)});
//     }
// };



class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long max1 = LLONG_MIN, max2 = LLONG_MIN;
        long long min1 = LLONG_MAX, min2 = LLONG_MAX;

        for(int x : nums) {

            if(x > max1) {
                max2 = max1;
                max1 = x;
            }
            else if(x > max2) {
                max2 = x;
            }

            if(x < min1) {
                min2 = min1;
                min1 = x;
            }
            else if(x < min2) {
                min2 = x;
            }
        }

        long long maxPair = max({
            max1 * max2,
            min1 * min2,
            max1 * min1
        });

        long long minPair = min({
            max1 * max2,
            min1 * min2,
            max1 * min1
        });

        return max(maxPair * 100000LL,
                   minPair * (-100000LL));
    }
};
