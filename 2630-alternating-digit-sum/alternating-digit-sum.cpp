class Solution {
public:
    int alternateDigitSum(int n) {
        int sum = 0;
        int sign = 1;
        int cnt = 0;

        while(n > 0){
            int digit = n % 10;
            sum += sign * digit;
            sign = -sign;
            cnt++;
            n /= 10;
        }
        return (cnt % 2 == 0) ? -sum : sum;
    }
};