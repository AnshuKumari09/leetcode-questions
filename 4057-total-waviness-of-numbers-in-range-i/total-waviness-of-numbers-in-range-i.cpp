class Solution {
public:
    int totalWaviness(int num1, int num2) {
       int count=0;
       for(int it=num1;it<=num2;it++){
        string str=to_string(it);
            for(int i=1;i<str.length()-1;i++){
                if((str[i-1]<str[i] && str[i]>str[i+1]) || (str[i-1]>str[i] && str[i]<str[i+1])){
                    count++;
                }
            }
       }
       return count; 
    }
};