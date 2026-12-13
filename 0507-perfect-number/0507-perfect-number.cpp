class Solution {
public:
    bool checkPerfectNumber(int num) {
        int sum = 0;
        if(num <=1){
            return false;
        }
        for(int i = 1; i*i<= num; i++){
           if(num%i == 0){
            sum = sum + i;
            if(num/i != i){
            sum = sum + num/i;
           }
           }
           
        }
        sum = sum - num;
        if(sum ==num){
            return true;
        }
        else{
           return false;
        }
        
    }
};