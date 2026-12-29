class Solution {
public:
    int countDigits(int num) {
        int digit;
        int count =0;
        int n = num;
        while (n>0){
            digit = n % 10;
            if( (num % digit) == 0){
                count ++;
            }
            n = n/10;
        }
        return count;
    }
};