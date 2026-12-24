class Solution {
public:
    int balancedStringSplit(string s) {
        int rCount = 0;
        int lCount = 0;

        int balance = 0;

        for(char c : s){
            if(c == 'R'){
                rCount++;
            }
            if(c == 'L'){
                lCount++;
            }

            if(rCount == lCount){
                balance++;
            }
        }

        return balance;
    }
};