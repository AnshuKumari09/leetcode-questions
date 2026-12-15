class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        int result=INT_MIN;
        for(int j=0;j<houses.size();j++){
            int distFromheater=INT_MAX;
            for(int i=0;i<heaters.size();i++){
                distFromheater=min(distFromheater,abs(houses[j]-heaters[i]));
            }
            result=max(result,distFromheater);
        }
        return result;

    }
};