class Solution {
public:
    bool canAliceWin(int n) {
        int rmv = 10;
        bool aturn = true;

        while(n >= rmv){
            n -= rmv;
            rmv--;
            aturn = !aturn;
        }
        return !aturn;
    }
};