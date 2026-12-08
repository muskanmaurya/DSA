class Solution {
public:
    int reverseNum(int num){
        int rev = 0;
        while(num > 0){
            int ld = num % 10;
            rev = rev * 10 + ld;
            num = num / 10;
        }
        return rev;
    }
    bool isSameAfterReversals(int num) {
        int og = num;
        int rev = reverseNum(num);
        int rev2 = reverseNum(rev);
        return og == rev2;
    }
};