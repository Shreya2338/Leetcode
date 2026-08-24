class Solution {
public:

    int sum(int n){
        if(n < 10){
            return n; 
        } else {
            return (n % 10) + sum(n / 10);
        }

     }

    int product(int n){
 
        if(n < 10){
            return n; 
        } else {
            return (n % 10) * product(n / 10);
        }
    }


    bool checkDivisibility(int n) {
        return ((n % (sum(n) + product(n))) == 0);  
    }
};